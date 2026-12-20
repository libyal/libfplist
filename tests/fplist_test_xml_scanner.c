/*
 * Library xml_scanner test program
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

#include <common.h>
#include <file_stream.h>
#include <narrow_string.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fplist_test_libcerror.h"
#include "fplist_test_libfplist.h"
#include "fplist_test_macros.h"
#include "fplist_test_unused.h"

#include "../libfplist/libfplist_xml_parser.h"

/* The test data used by the tests
 * note: the data is terminated with the two end-of-buffer characters (NUL bytes)
 * required by libfplist_xml_scanner__scan_buffer()
 */
uint8_t fplist_test_xml_scanner_data1[ 266 ] = {
	0x3c, 0x3f, 0x78, 0x6d, 0x6c, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22,
	0x31, 0x2e, 0x30, 0x22, 0x20, 0x65, 0x6e, 0x63, 0x6f, 0x64, 0x69, 0x6e, 0x67, 0x3d, 0x22,
	0x55, 0x54, 0x46, 0x2d, 0x38, 0x22, 0x3f, 0x3e, 0x0a, 0x3c, 0x21, 0x44, 0x4f, 0x43, 0x54,
	0x59, 0x50, 0x45, 0x20, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x20, 0x50, 0x55, 0x42, 0x4c, 0x49,
	0x43, 0x20, 0x22, 0x2d, 0x2f, 0x2f, 0x41, 0x70, 0x70, 0x6c, 0x65, 0x2f, 0x2f, 0x44, 0x54,
	0x44, 0x20, 0x50, 0x4c, 0x49, 0x53, 0x54, 0x20, 0x31, 0x2e, 0x30, 0x2f, 0x2f, 0x45, 0x4e,
	0x22, 0x20, 0x22, 0x68, 0x74, 0x74, 0x70, 0x3a, 0x2f, 0x2f, 0x77, 0x77, 0x77, 0x2e, 0x61,
	0x70, 0x70, 0x6c, 0x65, 0x2e, 0x63, 0x6f, 0x6d, 0x2f, 0x44, 0x54, 0x44, 0x73, 0x2f, 0x50,
	0x72, 0x6f, 0x70, 0x65, 0x72, 0x74, 0x79, 0x4c, 0x69, 0x73, 0x74, 0x2d, 0x31, 0x2e, 0x30,
	0x2e, 0x64, 0x74, 0x64, 0x22, 0x3e, 0x0a, 0x3c, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x20, 0x76,
	0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22, 0x31, 0x2e, 0x30, 0x22, 0x3e, 0x0a, 0x3c,
	0x64, 0x69, 0x63, 0x74, 0x20, 0x66, 0x6f, 0x6f, 0x3d, 0x22, 0x62, 0x61, 0x72, 0x22, 0x20,
	0x62, 0x61, 0x7a, 0x3d, 0x27, 0x71, 0x75, 0x78, 0x27, 0x3e, 0x0a, 0x3c, 0x6b, 0x65, 0x79,
	0x3e, 0x65, 0x6e, 0x74, 0x69, 0x74, 0x79, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x3c,
	0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x26, 0x23, 0x36, 0x35, 0x3b, 0x26, 0x23, 0x78,
	0x34, 0x32, 0x3b, 0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x3c, 0x65,
	0x6d, 0x70, 0x74, 0x79, 0x2f, 0x3e, 0x0a, 0x3c, 0x2f, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a,
	0x3c, 0x2f, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x0a, 0x00, 0x00 };

uint8_t fplist_test_xml_scanner_data2[ 22 ] = {
	0x09, 0x20, 0x3c, 0xc3, 0xa4, 0x20, 0x61, 0x74, 0x74, 0x72, 0x3d, 0x22, 0x26, 0x23, 0x36,
	0x35, 0x3b, 0x22, 0x3e, 0x0a, 0x00, 0x00 };

uint8_t fplist_test_xml_scanner_data3[ 39 ] = {
	0x3c, 0x74, 0x61, 0x67, 0x3e, 0x6c, 0x69, 0x6e, 0x65, 0x31, 0x0a, 0x6c, 0x69, 0x6e, 0x65,
	0x32, 0x26, 0x23, 0x36, 0x35, 0x3b, 0x3c, 0x2f, 0x74, 0x61, 0x67, 0x3e, 0x09, 0x20, 0x3c,
	0x2f, 0x6f, 0x74, 0x68, 0x65, 0x72, 0x3e, 0x00, 0x00 };

uint8_t fplist_test_xml_scanner_data4[ 18 ] = {
	0x3c, 0x21, 0x2d, 0x2d, 0x20, 0x61, 0x20, 0x2d, 0x20, 0x62, 0x20, 0x2d, 0x2d, 0x3e, 0x26,
	0x0a, 0x00, 0x00 };

uint8_t fplist_test_xml_scanner_data5[ 17 ] = {
	0x3c, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x0a, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a,
	0x00, 0x00 };

uint8_t fplist_test_xml_scanner_data6[ 2 ] = {
	0x00, 0x00 };

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

/* The flex scanner buffer state type
 */
typedef struct yy_buffer_state *fplist_test_xml_scanner_buffer_state_t;

extern \
int libfplist_xml_scanner_lex(
      void );

extern \
int libfplist_xml_scanner_lex_destroy(
      void );

extern \
int libfplist_xml_scanner_suppress_error;

extern \
size_t libfplist_xml_scanner_buffer_offset;

extern \
fplist_test_xml_scanner_buffer_state_t libfplist_xml_scanner__scan_buffer(
           char *buffer,
           size_t buffer_size );

extern \
void libfplist_xml_scanner__delete_buffer(
      fplist_test_xml_scanner_buffer_state_t buffer_state );

extern \
void *libfplist_xml_scanner_alloc(
       size_t size );

extern \
void *libfplist_xml_scanner_realloc(
       void *buffer,
       size_t size );

extern \
void libfplist_xml_scanner_free(
       void *buffer );

extern \
void libfplist_xml_scanner_error(
       void *parser_state,
       const char *error_string );

/* The expected scanner token type
 */
typedef struct fplist_test_xml_scanner_expected_token_type
{
	/* The token
	 */
	int token;

	/* The expected string value length
	 */
	size_t string_value_length;

	/* The expected string value
	 */
	const char *string_value;
} fplist_test_xml_scanner_expected_token_t;

/* The expected token sequences
 */
static const fplist_test_xml_scanner_expected_token_t fplist_test_xml_scanner_expected_tokens1[] = {
	{ XML_PROLOGUE, 0, NULL },
	{ XML_DOCTYPE, 0, NULL },
	{ XML_TAG_OPEN_START, 5, "plist" },
	{ XML_ATTRIBUTE_NAME, 7, "version" },
	{ XML_ATTRIBUTE_ASSIGN, 0, NULL },
	{ XML_ATTRIBUTE_VALUE, 3, "1.0" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_OPEN_START, 4, "dict" },
	{ XML_ATTRIBUTE_NAME, 3, "foo" },
	{ XML_ATTRIBUTE_ASSIGN, 0, NULL },
	{ XML_ATTRIBUTE_VALUE, 3, "bar" },
	{ XML_ATTRIBUTE_NAME, 3, "baz" },
	{ XML_ATTRIBUTE_ASSIGN, 0, NULL },
	{ XML_ATTRIBUTE_VALUE, 3, "qux" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_OPEN_START, 3, "key" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_CONTENT, 6, "entity" },
	{ XML_TAG_CLOSE, 3, "key" },
	{ XML_TAG_OPEN_START, 6, "string" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_CONTENT, 11, "&#65;&#x42;" },
	{ XML_TAG_CLOSE, 6, "string" },
	{ XML_TAG_OPEN_START, 5, "empty" },
	{ XML_TAG_END_SINGLE, 0, NULL },
	{ XML_TAG_CLOSE, 4, "dict" },
	{ XML_TAG_CLOSE, 5, "plist" },
	{ 0, 0, NULL }
};

static const fplist_test_xml_scanner_expected_token_t fplist_test_xml_scanner_expected_tokens2[] = {
	{ XML_TAG_OPEN_START, 2, "\xc3\xa4" },
	{ XML_ATTRIBUTE_NAME, 4, "attr" },
	{ XML_ATTRIBUTE_ASSIGN, 0, NULL },
	{ XML_ATTRIBUTE_VALUE, 5, "&#65;" },
	{ XML_TAG_END, 0, NULL },
	{ 0, 0, NULL }
};

static const fplist_test_xml_scanner_expected_token_t fplist_test_xml_scanner_expected_tokens3[] = {
	{ XML_TAG_OPEN_START, 3, "tag" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_CONTENT, 16, "line1\nline2&#65;" },
	{ XML_TAG_CLOSE, 3, "tag" },
	{ XML_TAG_CLOSE, 5, "other" },
	{ 0, 0, NULL }
};

static const fplist_test_xml_scanner_expected_token_t fplist_test_xml_scanner_expected_tokens4[] = {
	{ XML_COMMENT, 0, NULL },
	{ XML_UNDEFINED, 0, NULL },
	{ 0, 0, NULL }
};

static const fplist_test_xml_scanner_expected_token_t fplist_test_xml_scanner_expected_tokens5[] = {
	{ XML_TAG_OPEN_START, 5, "plist" },
	{ XML_TAG_END, 0, NULL },
	{ XML_TAG_OPEN_START, 4, "dict" },
	{ XML_TAG_END, 0, NULL },
	{ 0, 0, NULL }
};

/* Compares the token sequence generated by the scanner with the expected sequence
 * Returns 1 if successful or 0 if not
 */
static int fplist_test_xml_scanner_compare_token_sequences(
      uint8_t *buffer,
      size_t buffer_size,
      const fplist_test_xml_scanner_expected_token_t *expected_tokens )
{
	fplist_test_xml_scanner_buffer_state_t buffer_state = NULL;
	const fplist_test_xml_scanner_expected_token_t *expected_token = expected_tokens;
	int token = 0;

	libfplist_xml_scanner_buffer_offset = 0;

	buffer_state = libfplist_xml_scanner__scan_buffer(
		( char * ) buffer,
		buffer_size );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "buffer_state",
	 buffer_state );

	while( expected_token->token != 0 )
	{
		token = libfplist_xml_scanner_lex();

		FPLIST_TEST_ASSERT_EQUAL_INT(
		 "expected_token->token",
		 expected_token->token,
		 token );

		if( expected_token->string_value_length > 0 )
		{
			FPLIST_TEST_ASSERT_EQUAL_SIZE(
			 "libfplist_xml_scanner_lval.string_value.length",
			 libfplist_xml_scanner_lval.string_value.length,
			 expected_token->string_value_length );

			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "string_value",
			 narrow_string_compare(
			   libfplist_xml_scanner_lval.string_value.data,
			   expected_token->string_value,
			   expected_token->string_value_length ),
			 0 );
		}
		expected_token++;
	}

	/* Verify the scanner reached the end of the buffer
	 */
	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "token",
	 libfplist_xml_scanner_lex(),
	 0 );

	/* Verify the buffer offset
	 */
	FPLIST_TEST_ASSERT_EQUAL_SIZE(
	 "libfplist_xml_scanner_buffer_offset",
	 libfplist_xml_scanner_buffer_offset,
	 buffer_size - 2 );

	libfplist_xml_scanner__delete_buffer( buffer_state );
	libfplist_xml_scanner_lex_destroy();

	return( 1 );

on_error:
	if( buffer_state != NULL )
	{
		libfplist_xml_scanner__delete_buffer( buffer_state );
	}
	libfplist_xml_scanner_lex_destroy();
	return( 0 );
}

/* Tests the libfplist_xml_scanner_lex function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_xml_scanner_lex(
      void )
{
	fplist_test_xml_scanner_buffer_state_t buffer_state = NULL;
	int result = 0;

	/* Test data1
	 */
	result = fplist_test_xml_scanner_compare_token_sequences(
	          fplist_test_xml_scanner_data1,
	          sizeof( fplist_test_xml_scanner_data1 ),
	          fplist_test_xml_scanner_expected_tokens1 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test data2
	 */
	result = fplist_test_xml_scanner_compare_token_sequences(
	          fplist_test_xml_scanner_data2,
	          sizeof( fplist_test_xml_scanner_data2 ),
	          fplist_test_xml_scanner_expected_tokens2 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test data3
	 */
	result = fplist_test_xml_scanner_compare_token_sequences(
	          fplist_test_xml_scanner_data3,
	          sizeof( fplist_test_xml_scanner_data3 ),
	          fplist_test_xml_scanner_expected_tokens3 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test data4
	 */
	result = fplist_test_xml_scanner_compare_token_sequences(
	          fplist_test_xml_scanner_data4,
	          sizeof( fplist_test_xml_scanner_data4 ),
	          fplist_test_xml_scanner_expected_tokens4 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test data5
	 */
	result = fplist_test_xml_scanner_compare_token_sequences(
	          fplist_test_xml_scanner_data5,
	          sizeof( fplist_test_xml_scanner_data5 ),
	          fplist_test_xml_scanner_expected_tokens5 );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test data6
	 */
	libfplist_xml_scanner_buffer_offset = 0;

	buffer_state = libfplist_xml_scanner__scan_buffer(
		( char * ) fplist_test_xml_scanner_data6,
		sizeof( fplist_test_xml_scanner_data6 ) );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "buffer_state",
	 buffer_state );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "token",
	 libfplist_xml_scanner_lex(),
	 0 );

	FPLIST_TEST_ASSERT_EQUAL_SIZE(
	 "libfplist_xml_scanner_buffer_offset",
	 libfplist_xml_scanner_buffer_offset,
	 (size_t) 0 );

	libfplist_xml_scanner__delete_buffer( buffer_state );
	libfplist_xml_scanner_lex_destroy();

	/* Test buffer without the two end-of-buffer characters
	 */
	buffer_state = libfplist_xml_scanner__scan_buffer(
		( char * ) fplist_test_xml_scanner_data5,
		sizeof( fplist_test_xml_scanner_data5 ) - 2 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "buffer_state",
	 buffer_state );

	return( 1 );

on_error:
	if( buffer_state != NULL )
	{
		libfplist_xml_scanner__delete_buffer( buffer_state );
	}
	libfplist_xml_scanner_lex_destroy();
	return( 0 );
}

/* Tests the libfplist_xml_scanner_error function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_xml_scanner_error(
      void )
{
	fplist_test_xml_scanner_buffer_state_t buffer_state = NULL;

	/* Scan a buffer to verify the scanner text buffer is valid
	 */
	buffer_state = libfplist_xml_scanner__scan_buffer(
		( char * ) fplist_test_xml_scanner_data5,
		sizeof( fplist_test_xml_scanner_data5 ) );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "buffer_state",
	 buffer_state );

	while( libfplist_xml_scanner_lex() != 0 )
	{
		/* Break;
		 */
	}

	libfplist_xml_scanner__delete_buffer( buffer_state );
	libfplist_xml_scanner_lex_destroy();

	/* Test the error function with error reporting disabled
	 * note: error reporting is disabled by default and the test suite
	 * requires the test programs to not write to the standard error stream
	 */
	libfplist_xml_scanner_error(
		NULL,
		"syntax error" );

	return( 1 );

on_error:
	if( buffer_state != NULL )
	{
		libfplist_xml_scanner__delete_buffer( buffer_state );
	}
	libfplist_xml_scanner_lex_destroy();
	return( 0 );
}

/* Tests the libfplist_xml_scanner_alloc, libfplist_xml_scanner_realloc and
 * libfplist_xml_scanner_free functions
 * Returns 1 if successful or 0 if not
 */
int fplist_test_xml_scanner_memory(
      void )
{
	void *buffer = NULL;

	/* Test the memory allocation functions
	 */
	buffer = libfplist_xml_scanner_alloc(
		16 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "buffer",
	 buffer );

	buffer = libfplist_xml_scanner_realloc(
		  buffer,
		  32 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "buffer",
	 buffer );

	libfplist_xml_scanner_free(
	 buffer );

	return( 1 );

on_error:
	if( buffer != NULL )
	{
		libfplist_xml_scanner_free(
		 buffer );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */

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

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

	FPLIST_TEST_RUN(
	 "libfplist_xml_scanner_lex",
	 fplist_test_xml_scanner_lex );

	FPLIST_TEST_RUN(
	 "libfplist_xml_scanner_error",
	 fplist_test_xml_scanner_error );

	FPLIST_TEST_RUN(
	 "libfplist_xml_scanner_memory",
	 fplist_test_xml_scanner_memory );

#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

on_error:
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */
}