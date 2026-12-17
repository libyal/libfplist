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

#define FUZZER_STRING_SIZE 1024

/* Consumes an error by printing it to a string and to a stream and freeing it
 * This exercises the error functions of the library
 */
void fuzzer_error_consume(
      libfplist_error_t **error )
{
	char string[ FUZZER_STRING_SIZE ];
	FILE *stream                                        = NULL;
	int print_count                                   = 0;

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

int LLVMFuzzerTestOneInput(
     const uint8_t *data,
     size_t size )
{
	libfplist_error_t *error                  = NULL;
	libfplist_property_t *property            = NULL;
	libfplist_property_list_t *property_list = NULL;

	if( libfplist_property_list_initialize(
	     &property_list,
	     &error ) != 1 )
	{
		fuzzer_error_consume(
		 &error );

		return( 0 );
	}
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
			fuzzer_error_consume(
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

			fuzzer_error_consume(
			 &error );

			libfplist_property_free(
			 &property,
			 &error );

			fuzzer_error_consume(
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

		fuzzer_error_consume(
		 &error );
	}
	else
	{
		fuzzer_error_consume(
		 &error );
	}
	libfplist_property_list_free(
	 &property_list,
	 &error );

	fuzzer_error_consume(
	 &error );

	return( 0 );
}

} /* extern "C" */
