/*
 * OSS-Fuzz target for libfplist property_list type
 *
 * Copyright (C) 2016-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <stddef.h>
#include <stdint.h>

#include <stdio.h>

/* Note that some of the OSS-Fuzz engines use C++
 */
extern "C" {

#include "ossfuzz_libfplist.h"

/* The deprecated declarations are ignored
 * so that the deprecated functions can be exercised
 */
#if defined( __clang__ )
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#elif defined( __GNUC__ )
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

/* Exercises the error functions
 */
void property_list_fuzzer_exercise_error(
      libfplist_error_t **error )
{
	char string[ 1024 ];
	FILE *stream                                        = NULL;
	int print_count                                       = 0;

	if( ( error == NULL )
	 || ( *error == NULL ) )
	{
		return;
	}
	print_count = libfplist_error_sprint(
	              *error,
	              string,
	              sizeof( string ) );

	if( print_count == -1 )
	{
		/* No action required
		 */
	}
	print_count = libfplist_error_backtrace_sprint(
	              *error,
	              string,
	              sizeof( string ) );

	if( print_count == -1 )
	{
		/* No action required
		 */
	}
	stream = fopen( "/dev/null", "w" );

	if( stream != NULL )
	{
		print_count = libfplist_error_fprint(
		              *error,
		              stream );

		if( print_count == -1 )
		{
			/* No action required
			 */
		}
		print_count = libfplist_error_backtrace_fprint(
		              *error,
		              stream );

		if( print_count == -1 )
		{
			/* No action required
			 */
		}
		fclose(
		       stream );
	}
	libfplist_error_free(
	    error );
}

/* The fuzzer support tested flag
 */
static int fuzzer_support_tested = 0;

/* Exercises the library support and error functions once
 */
void property_list_fuzzer_exercise_support(
      void )
{
	libfplist_error_t *error                         = NULL;
	libfplist_property_list_t *invalid_property_list = NULL;

	if( fuzzer_support_tested != 0 )
	{
		return;
	}
	fuzzer_support_tested = 1;

	/* Test the library support function once
	 */
	libfplist_get_version();

	/* Test the error functions using errors triggered by invalid values
	 * note that the invalid value error branches of the public functions
	 * cannot be triggered by the fuzz data
	 */
	if( libfplist_property_list_initialize(
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	/* Test the value already set error branch
	 */
	invalid_property_list = (libfplist_property_list_t *) 0x12345678UL;

	if( libfplist_property_list_initialize(
	     &invalid_property_list,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_free(
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_copy_from_byte_stream(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_has_plist_root_element(
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_get_root_property(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_free(
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_type(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_data_size(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_data(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_integer(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_string(
	     NULL,
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_value_uuid_string_copy_to_byte_stream(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_array_number_of_entries(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_array_entry_by_index(
	     NULL,
	     0,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_sub_property_by_utf8_name(
	     NULL,
	     NULL,
	     0,
	     NULL,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
}

/* Exercises the property list type
 */
void property_list_fuzzer_exercise_property_list(
      libfplist_property_list_t *property_list,
      const uint8_t *data,
      size_t size )
{
	libfplist_error_t *error                  = NULL;
	libfplist_property_t *property            = NULL;

	if( libfplist_property_list_copy_from_byte_stream(
	     property_list,
	     data,
	     size,
	     &error ) == 1 )
	{
		if( libfplist_property_list_has_plist_root_element(
		     property_list,
		     &error ) == -1 )
		{
			property_list_fuzzer_exercise_error(
			 &error );
		}
		if( libfplist_property_list_get_root_property(
		     property_list,
		     &property,
		     &error ) == 1 )
		{
			/* Retrieves the root property with a non-NULL property
			 * to exercise the value already set error branch
			 */
			libfplist_property_list_get_root_property(
			 property_list,
			 &property,
			 &error );

			property_list_fuzzer_exercise_error(
			 &error );

			libfplist_property_free(
			 &property,
			 &error );

			property_list_fuzzer_exercise_error(
			 &error );
		}
		property = NULL;

		/* Note that a property list can only be parsed from a byte stream once
		 * A second copy_from_byte_stream call exercises the
		 * value already set error branch
		 */
		libfplist_property_list_copy_from_byte_stream(
		 property_list,
		 data,
		 size,
		 &error );

		property_list_fuzzer_exercise_error(
		 &error );
	}
	else
	{
		property_list_fuzzer_exercise_error(
		 &error );
	}
}

int LLVMFuzzerTestOneInput(
     const uint8_t *data,
     size_t size )
{
	libfplist_error_t *error                  = NULL;
	libfplist_property_list_t *property_list = NULL;

	property_list_fuzzer_exercise_support();

	if( libfplist_property_list_initialize(
	     &property_list,
	     &error ) != 1 )
	{
		property_list_fuzzer_exercise_error(
		 &error );

		return( 0 );
	}
	property_list_fuzzer_exercise_property_list(
	 property_list,
	 data,
	 size );

	libfplist_property_list_free(
	 &property_list,
	 &error );

	property_list_fuzzer_exercise_error(
	 &error );

	return( 0 );
}

#if defined( __clang__ )
#pragma clang diagnostic pop
#elif defined( __GNUC__ )
#pragma GCC diagnostic pop
#endif

} /* extern "C" */
