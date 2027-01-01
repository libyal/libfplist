/*
 * OSS-Fuzz target for libfplist property type
 *
 * Copyright (C) 2016-2027, Joachim Metz <joachim.metz@gmail.com>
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
#include <stdlib.h>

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

/* Limits on the traversal and buffer sizes to bound the time a single input takes
 */
#define FUZZER_ARRAY_ENTRY_LIMIT        8
#define FUZZER_DICTIONARY_ENTRY_LIMIT   8
#define FUZZER_KEY_NAME_LENGTH_LIMIT    128
#define FUZZER_LOOKUP_STRING_LIMIT      128
#define FUZZER_MAX_DEPTH                8
#define FUZZER_PROPERTY_LIMIT           64
#define FUZZER_STRING_SIZE              1024

/* The maximum size of a string allocated based on an untrusted size getter
 */
static const size_t max_string_size = 8 * 1024 * 1024;

/* Exercises the error functions
 */
void property_fuzzer_exercise_error(
      libfplist_error_t **error )
{
	char string[ FUZZER_STRING_SIZE ];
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
void property_fuzzer_exercise_support(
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
		property_fuzzer_exercise_error(
		 &error );
	}
	/* Test the value already set error branch
	 */
	invalid_property_list = (libfplist_property_list_t *) 0x12345678UL;

	if( libfplist_property_list_initialize(
	     &invalid_property_list,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_free(
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_copy_from_byte_stream(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_has_plist_root_element(
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_list_get_root_property(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_free(
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_type(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_data_size(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_data(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_integer(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_value_string(
	     NULL,
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_value_uuid_string_copy_to_byte_stream(
	     NULL,
	     NULL,
	     0,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_array_number_of_entries(
	     NULL,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_array_entry_by_index(
	     NULL,
	     0,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	if( libfplist_property_get_sub_property_by_utf8_name(
	     NULL,
	     NULL,
	     0,
	     NULL,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
		 &error );
	}
}

typedef struct fuzzer_key_name fuzzer_key_name_t;

struct fuzzer_key_name
{
	/* The name of a dictionary entry
	 */
	const uint8_t *name;

	/* The size of the name
	 */
	size_t name_length;

	/* The offset from which to start searching for the next name
	 */
	size_t next_offset;
};

/* Finds the next name within a <key>NAME</key> element of the fuzz data
 * The names are used as sub property lookup names
 * Returns 1 if successful or 0 when no more names are available
 */
int fuzzer_key_name_get(
     const uint8_t *data,
     size_t size,
     size_t offset,
     fuzzer_key_name_t *key_name )
{
	size_t index      = 0;
	size_t key_length = 0;
	size_t key_start  = 0;

	if( ( data == NULL )
	 || ( key_name == NULL ) )
	{
		return( 0 );
	}
	if( offset > size )
	{
		return( 0 );
	}
	index = offset;

	while( index + 5 <= size )
	{
		/* Search for the <key> element
		 */
		while( ( index + 5 <= size )
		 && ( ( data[ index ] != '<' )
		  ||  ( data[ index + 1 ] != 'k' )
		  ||  ( data[ index + 2 ] != 'e' )
		  ||  ( data[ index + 3 ] != 'y' )
		  ||  ( data[ index + 4 ] != '>' ) ) )
		{
			index += 1;
		}
		if( index + 5 > size )
		{
			return( 0 );
		}
		key_start = index + 5;

		/* Search for the </key> element
		 */
		index = key_start;

		while( index + 6 <= size )
		{
			if( ( data[ index ] == '<' )
			 && ( data[ index + 1 ] == '/' )
			 && ( data[ index + 2 ] == 'k' )
			 && ( data[ index + 3 ] == 'e' )
			 && ( data[ index + 4 ] == 'y' )
			 && ( data[ index + 5 ] == '>' ) )
			{
				break;
			}
			index += 1;
		}
		if( index + 6 > size )
		{
			return( 0 );
		}
		key_length = index - key_start;

		if( ( key_length > 0 )
		 && ( key_length <= FUZZER_KEY_NAME_LENGTH_LIMIT ) )
		{
			key_name->name         = &( data[ key_start ] );
			key_name->name_length  = key_length;
			key_name->next_offset  = index + 6;

			return( 1 );
		}
		index = key_start;
	}
	return( 0 );
}

/* Decodes a property and its sub properties, array entries and values
 * using the typed accessors
 * Returns 1 if successful, 0 when the traversal is bounded or -1 on error
 */
int property_fuzzer_exercise_property(
     const uint8_t *data,
     size_t size,
     int depth,
     libfplist_property_t *property,
     int *property_count )
{
	fuzzer_key_name_t fuzzer_key_name;
	uint8_t uuid_byte_stream[ 16 ];
	uint8_t uuid_byte_stream_small[ 4 ];

	libfplist_property_t *array_entry  = NULL;
	libfplist_property_t *sub_property = NULL;
	uint8_t *value_data                = NULL;
	uint8_t *value_string              = NULL;
	size_t data_size                   = 0;
	size_t lookup_string_length        = 0;
	size_t next_offset                 = 0;
	size_t string_size                 = 0;
	uint64_t value_64bit               = 0;
	uint8_t value_byte                 = 0;
	int entry_index                    = 0;
	int number_of_entries              = 0;
	int number_of_entries_to_decode     = 0;
	int number_of_key_names            = 0;
	int value_type                     = 0;

	if( ( data == NULL )
	 || ( property == NULL )
	 || ( property_count == NULL ) )
	{
		return( -1 );
	}
	if( ( depth >= FUZZER_MAX_DEPTH )
	 || ( *property_count >= FUZZER_PROPERTY_LIMIT ) )
	{
		return( 0 );
	}
	*property_count += 1;

	/* Determines the value type
	 */
	if( libfplist_property_get_value_type(
	     property,
	     &value_type,
	     NULL ) != 1 )
	{
		return( -1 );
	}
	value_byte ^= (uint8_t) value_type;

	/* Retrieves the value (binary) data
	 */
	if( libfplist_property_get_value_data_size(
	     property,
	     &data_size,
	     NULL ) == 1 )
	{
		if( ( data_size > 0 )
		 && ( data_size < max_string_size ) )
		{
			value_data = (uint8_t *) malloc( data_size );

			if( value_data != NULL )
			{
				if( libfplist_property_get_value_data(
				     property,
				     value_data,
				     data_size,
				     NULL ) == 1 )
				{
					value_byte ^= value_data[ 0 ];
				}
				/* Retrieves the value (binary) data with a buffer
				 * that is too small to exercise the value too small
				 * error branch
				 */
				if( data_size > 1 )
				{
					libfplist_property_get_value_data(
					 property,
					 value_data,
					 data_size - 1,
					 NULL );
				}
				/* Retrieves the value (binary) data with a buffer
				 * size of 0 to exercise the error branch
				 */
				libfplist_property_get_value_data(
				 property,
				 value_data,
				 0,
				 NULL );

				free(
				 value_data );

				value_data = NULL;
			}
		}
	}
	/* Retrieves an integer value
	 */
	if( libfplist_property_get_value_integer(
	     property,
	     &value_64bit,
	     NULL ) == 1 )
	{
		value_byte ^= (uint8_t) value_64bit;
	}
	/* Retrieves a string value
	 */
	if( libfplist_property_get_value_string(
	     property,
	     &value_string,
	     &string_size,
	     NULL ) == 1 )
	{
		/* Retrieves the string value with a non-NULL string
		 * to exercise the value already set error branch
		 */
		libfplist_property_get_value_string(
		 property,
		 &value_string,
		 &string_size,
		 NULL );
		if( string_size > 0 )
		{
			value_byte ^= value_string[ 0 ];
		}
		free(
		 value_string );

		value_string = NULL;
	}
	/* Retrieves a UUID (GUID) string value
	 */
	if( libfplist_property_value_uuid_string_copy_to_byte_stream(
	     property,
	     uuid_byte_stream,
	     sizeof( uuid_byte_stream ),
	     NULL ) == 1 )
	{
		value_byte ^= uuid_byte_stream[ 0 ];
	}
	/* Copies an UUID (GUID) string value to a byte stream that is
	 * too small to exercise the value too small error branch
	 */
	libfplist_property_value_uuid_string_copy_to_byte_stream(
	 property,
	 uuid_byte_stream_small,
	 sizeof( uuid_byte_stream_small ),
	 NULL );
	/* Retrieves the array entries
	 */
	if( libfplist_property_get_array_number_of_entries(
	     property,
	     &number_of_entries,
	     NULL ) == 1
	   && ( number_of_entries > 0 ) )
	{
		number_of_entries_to_decode = number_of_entries;

		if( number_of_entries_to_decode > FUZZER_ARRAY_ENTRY_LIMIT )
		{
			number_of_entries_to_decode = FUZZER_ARRAY_ENTRY_LIMIT;
		}
		for( entry_index = 0;
		     entry_index < number_of_entries_to_decode;
		     entry_index++ )
		{
			if( libfplist_property_get_array_entry_by_index(
			     property,
			     entry_index,
			     &array_entry,
			     NULL ) == 1 )
			{
				/* Retrieves the array entry for the same index
				 * with a non-NULL array entry to exercise the
				 * value already set error branch
				 */
				libfplist_property_get_array_entry_by_index(
				 property,
				 entry_index,
				 &array_entry,
				 NULL );
				property_fuzzer_exercise_property(
				 data,
				 size,
				 depth + 1,
				 array_entry,
				 property_count );
				libfplist_property_free(
				 &array_entry,
				 NULL );
			}
			array_entry = NULL;
		}
		/* Retrieves the array entry for an index beyond the range
		 * to exercise the not found branch
		 */
		if( libfplist_property_get_array_entry_by_index(
		     property,
		     number_of_entries,
		     &array_entry,
		     NULL ) == 1 )
		{
			libfplist_property_free(
			 &array_entry,
			 NULL );
		}
		array_entry = NULL;

		/* Retrieves the array entry for a negative index
		 * to exercise the value out of bounds error branch
		 */
		if( libfplist_property_get_array_entry_by_index(
		     property,
		     (int) -1,
		     &array_entry,
		     NULL ) == 1 )
		{
			libfplist_property_free(
			 &array_entry,
			 NULL );
		}
		array_entry = NULL;
	}
	/* Retrieves the sub properties for the specific UTF-8 encoded names
	 * Uses the <key>NAME</key> names found in the fuzz data such that
	 * both the found and not found branches are exercised
	 */
	next_offset = 0;

	while( ( number_of_key_names < FUZZER_DICTIONARY_ENTRY_LIMIT )
	       && ( fuzzer_key_name_get(
	               data,
	               size,
	               next_offset,
	               &fuzzer_key_name ) == 1 ) )
	{
		if( libfplist_property_get_sub_property_by_utf8_name(
		     property,
		     fuzzer_key_name.name,
		     fuzzer_key_name.name_length,
		     &sub_property,
		     NULL ) == 1 )
		{
			/* Retrieves the sub property for the same name
			 * with a non-NULL sub property to exercise the
			 * value already set error branch
			 */
			libfplist_property_get_sub_property_by_utf8_name(
			 property,
			 fuzzer_key_name.name,
			 fuzzer_key_name.name_length,
			 &sub_property,
			 NULL );
			property_fuzzer_exercise_property(
			 data,
			 size,
			 depth + 1,
			 sub_property,
			 property_count );
			libfplist_property_free(
			 &sub_property,
			 NULL );
		}
		sub_property = NULL;
		next_offset  = fuzzer_key_name.next_offset;

		number_of_key_names += 1;
	}
	/* Also uses a lookup name derived from the fuzz data.
	 * The data is not necessarily a valid UTF-8 string
	 * which exercises the name comparison branch in the library
	 */
	if( size > 0 )
	{
		lookup_string_length = size;

		if( lookup_string_length > FUZZER_LOOKUP_STRING_LIMIT )
		{
			lookup_string_length = FUZZER_LOOKUP_STRING_LIMIT;
		}
		libfplist_property_get_sub_property_by_utf8_name(
		 property,
		 data,
		 lookup_string_length,
		 &sub_property,
		 NULL );
	}
	sub_property = NULL;

	/* Retrieves a sub property with a NULL name to exercise the
	 * invalid argument error branch
	 */
	libfplist_property_get_sub_property_by_utf8_name(
	 property,
	 NULL,
	 0,
	 &sub_property,
	 NULL );
	sub_property = NULL;

	/* Use the decoded values as a sink to keep them live
	 */
	if( value_byte == 0 )
	{
		/* No action required
		 */
	}
	return( 1 );
}

int LLVMFuzzerTestOneInput(
     const uint8_t *data,
     size_t size )
{
	libfplist_error_t *error                  = NULL;
	libfplist_property_t *property            = NULL;
	libfplist_property_list_t *property_list = NULL;
	int property_count                         = 0;

	property_fuzzer_exercise_support();

	if( libfplist_property_list_initialize(
	     &property_list,
	     &error ) != 1 )
	{
		property_fuzzer_exercise_error(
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
			property_fuzzer_exercise_error(
			 &error );
		}
		if( libfplist_property_list_get_root_property(
		     property_list,
		     &property,
		     &error ) == 1 )
		{
			/* Decodes the root property and its sub properties,
			 * array entries and values using the typed accessors
			 */
			property_fuzzer_exercise_property(
			 data,
			 size,
			 0,
			 property,
			 &property_count );
			libfplist_property_free(
			 &property,
			 &error );

			property_fuzzer_exercise_error(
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

		property_fuzzer_exercise_error(
		 &error );
	}
	else
	{
		property_fuzzer_exercise_error(
		 &error );
	}
	libfplist_property_list_free(
	 &property_list,
	 &error );

	property_fuzzer_exercise_error(
	 &error );

	return( 0 );
}

#if defined( __clang__ )
#pragma clang diagnostic pop
#elif defined( __GNUC__ )
#pragma GCC diagnostic pop
#endif

} /* extern "C" */
