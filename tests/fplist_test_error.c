/*
 * Library error functions test program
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

#include <common.h>
#include <file_stream.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fplist_test_libfplist.h"
#include "fplist_test_macros.h"
#include "fplist_test_unused.h"

/* Tests the libfplist_error_free function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_error_free(
      void )
{
	libfplist_error_t *error = NULL;
	int result               = 0;

	/* Test invocation of function with a NULL error
	 */
	libfplist_error_free(
	 NULL );

	/* Test invocation of function with an error
	 */
	result = libfplist_property_list_initialize(
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libfplist_error_free(
	 &error );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libfplist_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfplist_error_fprint function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_error_fprint(
      void )
{
	libfplist_error_t *error = NULL;
	int print_count          = 0;
	int result               = 0;

#if defined( HAVE_TMPFILE )
	FILE *stream             = NULL;
#endif

	/* Test invocation of function with a NULL error
	 */
	print_count = libfplist_error_fprint(
	               NULL,
	               NULL );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "print_count",
	 print_count,
	 -1 );

	/* Test invocation of function with an error
	 */
	result = libfplist_property_list_initialize(
	        NULL,
	        &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

#if defined( HAVE_TMPFILE )
	stream = tmpfile();

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "stream",
	 stream );

	print_count = libfplist_error_fprint(
	               error,
	               stream );

	FPLIST_TEST_ASSERT_GREATER_THAN_INT(
	 "print_count",
	 print_count,
	 0 );

	file_stream_close(
	 stream );
#endif /* defined( HAVE_TMPFILE ) */

	libfplist_error_free(
	 &error );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libfplist_error_free(
		 &error );
	}
#if defined( HAVE_TMPFILE )
	if( stream != NULL )
	{
		file_stream_close(
		 stream );
	}
#endif
	return( 0 );
}

/* Tests the libfplist_error_sprint function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_error_sprint(
      void )
{
	char string[ 1024 ];

	libfplist_error_t *error = NULL;
	int print_count          = 0;
	int result               = 0;

	/* Test invocation of function with a NULL error
	 */
	print_count = libfplist_error_sprint(
	               NULL,
	               NULL,
	               0 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "print_count",
	 print_count,
	 -1 );

	/* Test invocation of function with an error
	 */
	result = libfplist_property_list_initialize(
	        NULL,
	        &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	print_count = libfplist_error_sprint(
	               error,
	               string,
	               1024 );

	FPLIST_TEST_ASSERT_GREATER_THAN_INT(
	 "print_count",
	 print_count,
	 0 );

	libfplist_error_free(
	 &error );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libfplist_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfplist_error_backtrace_fprint function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_error_backtrace_fprint(
      void )
{
	libfplist_error_t *error = NULL;
	int print_count          = 0;
	int result               = 0;

#if defined( HAVE_TMPFILE )
	FILE *stream             = NULL;
#endif

	/* Test invocation of function with a NULL error
	 */
	print_count = libfplist_error_backtrace_fprint(
	               NULL,
	               NULL );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "print_count",
	 print_count,
	 -1 );

	/* Test invocation of function with an error
	 */
	result = libfplist_property_list_initialize(
	        NULL,
	        &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

#if defined( HAVE_TMPFILE )
	stream = tmpfile();

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "stream",
	 stream );

	print_count = libfplist_error_backtrace_fprint(
	               error,
	               stream );

	FPLIST_TEST_ASSERT_GREATER_THAN_INT(
	 "print_count",
	 print_count,
	 0 );

	file_stream_close(
	 stream );
#endif /* defined( HAVE_TMPFILE ) */

	libfplist_error_free(
	 &error );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libfplist_error_free(
		 &error );
	}
#if defined( HAVE_TMPFILE )
	if( stream != NULL )
	{
		file_stream_close(
		 stream );
	}
#endif
	return( 0 );
}

/* Tests the libfplist_error_backtrace_sprint function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_error_backtrace_sprint(
      void )
{
	char string[ 1024 ];

	libfplist_error_t *error = NULL;
	int print_count          = 0;
	int result               = 0;

	/* Test invocation of function with a NULL error
	 */
	print_count = libfplist_error_backtrace_sprint(
	               NULL,
	               NULL,
	               0 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "print_count",
	 print_count,
	 -1 );

	/* Test invocation of function with an error
	 */
	result = libfplist_property_list_initialize(
	        NULL,
	        &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	print_count = libfplist_error_backtrace_sprint(
	               error,
	               string,
	               1024 );

	FPLIST_TEST_ASSERT_GREATER_THAN_INT(
	 "print_count",
	 print_count,
	 0 );

	libfplist_error_free(
	 &error );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libfplist_error_free(
		 &error );
	}
	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc FPLIST_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] FPLIST_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc FPLIST_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] FPLIST_TEST_ATTRIBUTE_UNUSED )
#endif
{
	FPLIST_TEST_UNREFERENCED_PARAMETER( argc )
	FPLIST_TEST_UNREFERENCED_PARAMETER( argv )

	FPLIST_TEST_RUN(
	 "libfplist_error_free",
	 fplist_test_error_free );

	FPLIST_TEST_RUN(
	 "libfplist_error_fprint",
	 fplist_test_error_fprint );

	FPLIST_TEST_RUN(
	 "libfplist_error_sprint",
	 fplist_test_error_sprint );

	FPLIST_TEST_RUN(
	 "libfplist_error_backtrace_fprint",
	 fplist_test_error_backtrace_fprint );

	FPLIST_TEST_RUN(
	 "libfplist_error_backtrace_sprint",
	 fplist_test_error_backtrace_sprint );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

