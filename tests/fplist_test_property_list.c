/*
 * Library property_list type test program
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
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fplist_test_libcerror.h"
#include "fplist_test_libfplist.h"
#include "fplist_test_macros.h"
#include "fplist_test_memory.h"
#include "fplist_test_unused.h"

#include "../libfplist/libfplist_property_list.h"

uint8_t fplist_test_property_list_data1[ 556 ] = {
	0x3c, 0x3f, 0x78, 0x6d, 0x6c, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22, 0x31,
	0x2e, 0x30, 0x22, 0x20, 0x65, 0x6e, 0x63, 0x6f, 0x64, 0x69, 0x6e, 0x67, 0x3d, 0x22, 0x55, 0x54,
	0x46, 0x2d, 0x38, 0x22, 0x3f, 0x3e, 0x0a, 0x3c, 0x21, 0x44, 0x4f, 0x43, 0x54, 0x59, 0x50, 0x45,
	0x20, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x20, 0x50, 0x55, 0x42, 0x4c, 0x49, 0x43, 0x20, 0x22, 0x2d,
	0x2f, 0x2f, 0x41, 0x70, 0x70, 0x6c, 0x65, 0x2f, 0x2f, 0x44, 0x54, 0x44, 0x20, 0x50, 0x4c, 0x49,
	0x53, 0x54, 0x20, 0x31, 0x2e, 0x30, 0x2f, 0x2f, 0x45, 0x4e, 0x22, 0x20, 0x22, 0x68, 0x74, 0x74,
	0x70, 0x3a, 0x2f, 0x2f, 0x77, 0x77, 0x77, 0x2e, 0x61, 0x70, 0x70, 0x6c, 0x65, 0x2e, 0x63, 0x6f,
	0x6d, 0x2f, 0x44, 0x54, 0x44, 0x73, 0x2f, 0x50, 0x72, 0x6f, 0x70, 0x65, 0x72, 0x74, 0x79, 0x4c,
	0x69, 0x73, 0x74, 0x2d, 0x31, 0x2e, 0x30, 0x2e, 0x64, 0x74, 0x64, 0x22, 0x3e, 0x0a, 0x3c, 0x70,
	0x6c, 0x69, 0x73, 0x74, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22, 0x31, 0x2e,
	0x30, 0x22, 0x3e, 0x0a, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20,
	0x20, 0x20, 0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x43, 0x46, 0x42, 0x75, 0x6e, 0x64, 0x6c, 0x65, 0x49,
	0x6e, 0x66, 0x6f, 0x44, 0x69, 0x63, 0x74, 0x69, 0x6f, 0x6e, 0x61, 0x72, 0x79, 0x56, 0x65, 0x72,
	0x73, 0x69, 0x6f, 0x6e, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20,
	0x20, 0x20, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x36, 0x2e, 0x30, 0x3c, 0x2f, 0x73,
	0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x6b,
	0x65, 0x79, 0x3e, 0x62, 0x61, 0x6e, 0x64, 0x2d, 0x73, 0x69, 0x7a, 0x65, 0x3c, 0x2f, 0x6b, 0x65,
	0x79, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x69, 0x6e, 0x74, 0x65, 0x67,
	0x65, 0x72, 0x3e, 0x38, 0x33, 0x38, 0x38, 0x36, 0x30, 0x38, 0x3c, 0x2f, 0x69, 0x6e, 0x74, 0x65,
	0x67, 0x65, 0x72, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x6b, 0x65, 0x79,
	0x3e, 0x62, 0x75, 0x6e, 0x64, 0x6c, 0x65, 0x2d, 0x62, 0x61, 0x63, 0x6b, 0x69, 0x6e, 0x67, 0x73,
	0x74, 0x6f, 0x72, 0x65, 0x2d, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3c, 0x2f, 0x6b, 0x65,
	0x79, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x69, 0x6e, 0x74, 0x65, 0x67,
	0x65, 0x72, 0x3e, 0x31, 0x3c, 0x2f, 0x69, 0x6e, 0x74, 0x65, 0x67, 0x65, 0x72, 0x3e, 0x0a, 0x20,
	0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x64, 0x69, 0x73, 0x6b, 0x69,
	0x6d, 0x61, 0x67, 0x65, 0x2d, 0x62, 0x75, 0x6e, 0x64, 0x6c, 0x65, 0x2d, 0x74, 0x79, 0x70, 0x65,
	0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x73,
	0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x63, 0x6f, 0x6d, 0x2e, 0x61, 0x70, 0x70, 0x6c, 0x65, 0x2e,
	0x64, 0x69, 0x73, 0x6b, 0x69, 0x6d, 0x61, 0x67, 0x65, 0x2e, 0x73, 0x70, 0x61, 0x72, 0x73, 0x65,
	0x62, 0x75, 0x6e, 0x64, 0x6c, 0x65, 0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a,
	0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x73, 0x69, 0x7a, 0x65,
	0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3c, 0x69,
	0x6e, 0x74, 0x65, 0x67, 0x65, 0x72, 0x3e, 0x31, 0x30, 0x32, 0x34, 0x30, 0x30, 0x30, 0x30, 0x30,
	0x3c, 0x2f, 0x69, 0x6e, 0x74, 0x65, 0x67, 0x65, 0x72, 0x3e, 0x0a, 0x3c, 0x2f, 0x64, 0x69, 0x63,
	0x74, 0x3e, 0x0a, 0x3c, 0x2f, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x0a };

uint8_t fplist_test_property_list_data2[ 1019 ] = {
	0x3c, 0x3f, 0x78, 0x6d, 0x6c, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22, 0x31,
	0x2e, 0x30, 0x22, 0x20, 0x65, 0x6e, 0x63, 0x6f, 0x64, 0x69, 0x6e, 0x67, 0x3d, 0x22, 0x55, 0x54,
	0x46, 0x2d, 0x38, 0x22, 0x3f, 0x3e, 0x0a, 0x3c, 0x21, 0x44, 0x4f, 0x43, 0x54, 0x59, 0x50, 0x45,
	0x20, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x20, 0x50, 0x55, 0x42, 0x4c, 0x49, 0x43, 0x20, 0x22, 0x2d,
	0x2f, 0x2f, 0x41, 0x70, 0x70, 0x6c, 0x65, 0x2f, 0x2f, 0x44, 0x54, 0x44, 0x20, 0x50, 0x4c, 0x49,
	0x53, 0x54, 0x20, 0x31, 0x2e, 0x30, 0x2f, 0x2f, 0x45, 0x4e, 0x22, 0x20, 0x22, 0x68, 0x74, 0x74,
	0x70, 0x3a, 0x2f, 0x2f, 0x77, 0x77, 0x77, 0x2e, 0x61, 0x70, 0x70, 0x6c, 0x65, 0x2e, 0x63, 0x6f,
	0x6d, 0x2f, 0x44, 0x54, 0x44, 0x73, 0x2f, 0x50, 0x72, 0x6f, 0x70, 0x65, 0x72, 0x74, 0x79, 0x4c,
	0x69, 0x73, 0x74, 0x2d, 0x31, 0x2e, 0x30, 0x2e, 0x64, 0x74, 0x64, 0x22, 0x3e, 0x0a, 0x3c, 0x70,
	0x6c, 0x69, 0x73, 0x74, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6f, 0x6e, 0x3d, 0x22, 0x31, 0x2e,
	0x30, 0x22, 0x3e, 0x0a, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a, 0x09, 0x3c, 0x6b, 0x65, 0x79,
	0x3e, 0x72, 0x65, 0x73, 0x6f, 0x75, 0x72, 0x63, 0x65, 0x2d, 0x66, 0x6f, 0x72, 0x6b, 0x3c, 0x2f,
	0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x09, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a, 0x09, 0x09, 0x3c,
	0x6b, 0x65, 0x79, 0x3e, 0x62, 0x6c, 0x6b, 0x78, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x09,
	0x09, 0x3c, 0x61, 0x72, 0x72, 0x61, 0x79, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x3c, 0x64, 0x69, 0x63,
	0x74, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x41, 0x74, 0x74, 0x72,
	0x69, 0x62, 0x75, 0x74, 0x65, 0x73, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x09, 0x09, 0x09,
	0x09, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x30, 0x78, 0x30, 0x30, 0x35, 0x30, 0x3c,
	0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x3c, 0x6b, 0x65,
	0x79, 0x3e, 0x43, 0x46, 0x4e, 0x61, 0x6d, 0x65, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x09,
	0x09, 0x09, 0x09, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x50, 0x72, 0x6f, 0x74, 0x65,
	0x63, 0x74, 0x69, 0x76, 0x65, 0x20, 0x4d, 0x61, 0x73, 0x74, 0x65, 0x72, 0x20, 0x42, 0x6f, 0x6f,
	0x74, 0x20, 0x52, 0x65, 0x63, 0x6f, 0x72, 0x64, 0x20, 0x28, 0x4d, 0x42, 0x52, 0x20, 0x3a, 0x20,
	0x30, 0x29, 0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09,
	0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x44, 0x61, 0x74, 0x61, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a,
	0x09, 0x09, 0x09, 0x09, 0x3c, 0x64, 0x61, 0x74, 0x61, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x62,
	0x57, 0x6c, 0x7a, 0x61, 0x41, 0x41, 0x41, 0x41, 0x41, 0x45, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x42, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x0a, 0x09, 0x09, 0x09, 0x09,
	0x41, 0x41, 0x67, 0x49, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x0a, 0x09, 0x09, 0x09,
	0x09, 0x41, 0x41, 0x49, 0x41, 0x41, 0x41, 0x41, 0x67, 0x51, 0x66, 0x4c, 0x36, 0x4d, 0x77, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x0a, 0x09, 0x09,
	0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x0a, 0x09,
	0x09, 0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x0a,
	0x09, 0x09, 0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x0a, 0x09, 0x09, 0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x43, 0x67, 0x41, 0x41,
	0x41, 0x42, 0x51, 0x41, 0x41, 0x41, 0x41, 0x4d, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x42, 0x41, 0x41, 0x41,
	0x41, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x49, 0x41, 0x30, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x48, 0x2f, 0x2f, 0x2f, 0x2f, 0x2f, 0x38, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x45, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41,
	0x41, 0x41, 0x3d, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x3c, 0x2f, 0x64, 0x61, 0x74, 0x61, 0x3e, 0x0a,
	0x09, 0x09, 0x09, 0x09, 0x3c, 0x6b, 0x65, 0x79, 0x3e, 0x49, 0x44, 0x3c, 0x2f, 0x6b, 0x65, 0x79,
	0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x2d, 0x31,
	0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x09, 0x3c, 0x6b,
	0x65, 0x79, 0x3e, 0x4e, 0x61, 0x6d, 0x65, 0x3c, 0x2f, 0x6b, 0x65, 0x79, 0x3e, 0x0a, 0x09, 0x09,
	0x09, 0x09, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x50, 0x72, 0x6f, 0x74, 0x65, 0x63,
	0x74, 0x69, 0x76, 0x65, 0x20, 0x4d, 0x61, 0x73, 0x74, 0x65, 0x72, 0x20, 0x42, 0x6f, 0x6f, 0x74,
	0x20, 0x52, 0x65, 0x63, 0x6f, 0x72, 0x64, 0x20, 0x28, 0x4d, 0x42, 0x52, 0x20, 0x3a, 0x20, 0x30,
	0x29, 0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x0a, 0x09, 0x09, 0x09, 0x3c, 0x2f,
	0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a, 0x09, 0x09, 0x3c, 0x2f, 0x61, 0x72, 0x72, 0x61, 0x79, 0x3e,
	0x0a, 0x09, 0x3c, 0x2f, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x0a, 0x3c, 0x2f, 0x64, 0x69, 0x63, 0x74,
	0x3e, 0x0a, 0x3c, 0x2f, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x0a };

uint8_t fplist_test_property_list_data3[ 29 ] = {
	0x3c, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x3c, 0x2f,
	0x64, 0x69, 0x63, 0x74, 0x3e, 0x3c, 0x2f, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x00 };

uint8_t fplist_test_property_list_data4[ 21 ] = {
	0x3c, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x3c, 0x2f,
	0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e };

uint8_t fplist_test_property_list_data5[ 13 ] = {
	0x3c, 0x64, 0x69, 0x63, 0x74, 0x3e, 0x3c, 0x2f, 0x64, 0x69, 0x63, 0x74, 0x3e };

uint8_t fplist_test_property_list_data6[ 47 ] = {
	0x3c, 0x70, 0x6c, 0x69, 0x73, 0x74, 0x3e, 0x3c, 0x74, 0x65, 0x78, 0x74, 0x3e, 0x78, 0x3c,
	0x2f, 0x74, 0x65, 0x78, 0x74, 0x3e, 0x3c, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x79,
	0x3c, 0x2f, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x3e, 0x3c, 0x2f, 0x70, 0x6c, 0x69, 0x73,
	0x74, 0x3e };


/* Tests the libfplist_property_list_initialize function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_initialize(
     void )
{
	libcerror_error_t *error                 = NULL;
	libfplist_property_list_t *property_list = NULL;
	int result                               = 0;

#if defined( HAVE_FPLIST_TEST_MEMORY )
	int number_of_malloc_fail_tests          = 1;
	int number_of_memset_fail_tests          = 1;
	int test_number                          = 0;
#endif

	/* Test regular cases
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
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

	libcerror_error_free(
	 &error );

	property_list = (libfplist_property_list_t *) 0x12345678UL;

	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	property_list = NULL;

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FPLIST_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfplist_property_list_initialize with malloc failing
		 */
		fplist_test_malloc_attempts_before_fail = test_number;

		result = libfplist_property_list_initialize(
		          &property_list,
		          &error );

		if( fplist_test_malloc_attempts_before_fail != -1 )
		{
			fplist_test_malloc_attempts_before_fail = -1;

			if( property_list != NULL )
			{
				libfplist_property_list_free(
				 &property_list,
				 NULL );
			}
		}
		else
		{
			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FPLIST_TEST_ASSERT_IS_NULL(
			 "property_list",
			 property_list );

			FPLIST_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libfplist_property_list_initialize with memset failing
		 */
		fplist_test_memset_attempts_before_fail = test_number;

		result = libfplist_property_list_initialize(
		          &property_list,
		          &error );

		if( fplist_test_memset_attempts_before_fail != -1 )
		{
			fplist_test_memset_attempts_before_fail = -1;

			if( property_list != NULL )
			{
				libfplist_property_list_free(
				 &property_list,
				 NULL );
			}
		}
		else
		{
			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FPLIST_TEST_ASSERT_IS_NULL(
			 "property_list",
			 property_list );

			FPLIST_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FPLIST_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( property_list != NULL )
	{
		libfplist_property_list_free(
		 &property_list,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfplist_property_list_free function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libfplist_property_list_free(
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfplist_property_list_copy_from_byte_stream function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_copy_from_byte_stream(
     void )
{
	libcerror_error_t *error                 = NULL;
	libfplist_property_list_t *property_list = NULL;
	int result                               = 0;
#if defined( HAVE_FPLIST_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int number_of_memcpy_fail_tests = 1;
	int test_number                 = 0;
#endif /* defined( HAVE_FPLIST_TEST_MEMORY ) */


#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )
	libfplist_xml_tag_t *tag                 = NULL;
#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream with dict XML tag already set
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data2,
	          1019,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          NULL,
	          (uint8_t *) fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          NULL,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data1,
	          (size_t) SSIZE_MAX + 1,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream with root XML tag already set
	 */
	result = libfplist_xml_tag_initialize(
	          &tag,
	          (uint8_t *) "tag",
	          3,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "tag",
	 tag );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_set_root_tag(
	          property_list,
	          tag,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data3,
	          sizeof( fplist_test_property_list_data3 ),
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data4,
	          sizeof( fplist_test_property_list_data4 ),
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data5,
	          sizeof( fplist_test_property_list_data5 ),
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test copy from byte stream
	 */
	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data6,
	          sizeof( fplist_test_property_list_data6 ),
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( HAVE_FPLIST_TEST_MEMORY )

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfplist_property_list_copy_from_byte_stream with malloc failing
		 */
		fplist_test_malloc_attempts_before_fail = test_number;

		result = libfplist_property_list_copy_from_byte_stream(
		          property_list,
		          (uint8_t *) fplist_test_property_list_data1,
		          556,
		          &error );

		if( fplist_test_malloc_attempts_before_fail != -1 )
		{
			fplist_test_malloc_attempts_before_fail = -1;
		}
		else
		{
			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FPLIST_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}

	for( test_number = 0;
	     test_number < number_of_memcpy_fail_tests;
	     test_number++ )
	{
		/* Test libfplist_property_list_copy_from_byte_stream with memcpy failing
		 */
		fplist_test_memcpy_attempts_before_fail = test_number;

		result = libfplist_property_list_copy_from_byte_stream(
		          property_list,
		          (uint8_t *) fplist_test_property_list_data1,
		          556,
		          &error );

		if( fplist_test_memcpy_attempts_before_fail != -1 )
		{
			fplist_test_memcpy_attempts_before_fail = -1;
		}
		else
		{
			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FPLIST_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( HAVE_FPLIST_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( property_list != NULL )
	{
		libfplist_property_list_free(
		 &property_list,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfplist_property_list_has_plist_root_element function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_has_plist_root_element(
     void )
{
	libcerror_error_t *error                 = NULL;
	libfplist_property_list_t *property_list = NULL;
	int result                               = 0;

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfplist_property_list_has_plist_root_element(
	          property_list,
	          &error );

	FPLIST_TEST_ASSERT_NOT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfplist_property_list_has_plist_root_element(
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          (uint8_t *) fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfplist_property_list_has_plist_root_element(
	          property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( property_list != NULL )
	{
		libfplist_property_list_free(
		 &property_list,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfplist_property_list_get_root_property function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_get_root_property(
     libfplist_property_list_t *property_list )
{
	libcerror_error_t *error                      = NULL;
	libfplist_property_list_t *test_property_list = NULL;
	libfplist_property_t *root_property           = NULL;
	int result                                    = 0;
#if defined( HAVE_FPLIST_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int test_number                 = 0;
#endif /* defined( HAVE_FPLIST_TEST_MEMORY ) */


	/* Test regular cases
	 */
	result = libfplist_property_list_get_root_property(
	          property_list,
	          &root_property,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "root_property",
	 root_property );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_free(
	          &root_property,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "root_property",
	 root_property );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfplist_property_list_get_root_property(
	          NULL,
	          &root_property,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "root_property",
	 root_property );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfplist_property_list_get_root_property(
	          property_list,
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "root_property",
	 root_property );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Test error cases
	 */
	root_property = (libfplist_property_t *) 0x12345678UL;

	result = libfplist_property_list_get_root_property(
	          property_list,
	          &root_property,
	          &error );

	root_property = NULL;

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &test_property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "test_property_list",
	 test_property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test with missing dict XML tag
	 */
	result = libfplist_property_list_get_root_property(
	          test_property_list,
	          &root_property,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "root_property",
	 root_property );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &test_property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "test_property_list",
	 test_property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( HAVE_FPLIST_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfplist_property_list_get_root_property with malloc failing
		 */
		fplist_test_malloc_attempts_before_fail = test_number;

		result = libfplist_property_list_get_root_property(
		          property_list,
		          &root_property,
		          &error );

		if( fplist_test_malloc_attempts_before_fail != -1 )
		{
			fplist_test_malloc_attempts_before_fail = -1;
		}
		else
		{
			FPLIST_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FPLIST_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}

#endif /* defined( HAVE_FPLIST_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( root_property != NULL )
	{
		libfplist_property_free(
		 &root_property,
		 NULL );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

/* Tests the libfplist_property_list_set_root_tag function
 * Returns 1 if successful or 0 if not
 */
int fplist_test_property_list_set_root_tag(
      void )
{
	libcerror_error_t *error                 = NULL;
	libfplist_property_list_t *property_list = NULL;
	libfplist_xml_tag_t *tag                  = NULL;
	int result                                 = 0;

	/* Test error cases
	 */
	result = libfplist_property_list_set_root_tag(
	          NULL,
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Initialize test
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_set_root_tag(
	          property_list,
	          NULL,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Test regular cases
	 */
	result = libfplist_xml_tag_initialize(
	          &tag,
	          (uint8_t *) "tag",
	          3,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "tag",
	 tag );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_set_root_tag(
	          property_list,
	          tag,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 * The root XML tag value already set
	 */
	result = libfplist_property_list_set_root_tag(
	          property_list,
	          tag,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* The tag is referenced by the property list from this point onwards
	 * set the local pointer to NULL to prevent it from being freed twice
	 */
	tag = NULL;

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( property_list != NULL )
	{
		libfplist_property_list_free(
		 &property_list,
		 NULL );
	}
	if( tag != NULL )
	{
		libfplist_xml_tag_free(
		 &tag,
		 NULL );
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
	libcerror_error_t *error                 = NULL;
	libfplist_property_list_t *property_list = NULL;
	int result                               = 0;

	FPLIST_TEST_UNREFERENCED_PARAMETER( argc )
	FPLIST_TEST_UNREFERENCED_PARAMETER( argv )

	FPLIST_TEST_RUN(
	 "libfplist_property_list_initialize",
	 fplist_test_property_list_initialize );

	FPLIST_TEST_RUN(
	 "libfplist_property_list_free",
	 fplist_test_property_list_free );

	FPLIST_TEST_RUN(
	 "libfplist_property_list_copy_from_byte_stream",
	 fplist_test_property_list_copy_from_byte_stream );

	FPLIST_TEST_RUN(
	 "libfplist_property_list_has_plist_root_element",
	 fplist_test_property_list_has_plist_root_element );

#if defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT )

	FPLIST_TEST_RUN(
	 "libfplist_property_list_set_root_tag",
	 fplist_test_property_list_set_root_tag );

#endif /* defined( __GNUC__ ) && !defined( LIBFPLIST_DLL_IMPORT ) */

#if !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 )

	/* Initialize property_list for tests
	 */
	result = libfplist_property_list_initialize(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NOT_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfplist_property_list_copy_from_byte_stream(
	          property_list,
	          fplist_test_property_list_data1,
	          556,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Run tests
	 */
	FPLIST_TEST_RUN_WITH_ARGS(
	 "libfplist_property_list_get_root_property",
	 fplist_test_property_list_get_root_property,
	 property_list );

	/* Clean up
	 */
	result = libfplist_property_list_free(
	          &property_list,
	          &error );

	FPLIST_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "property_list",
	 property_list );

	FPLIST_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 ) */

	return( EXIT_SUCCESS );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( property_list != NULL )
	{
		libfplist_property_list_free(
		 &property_list,
		 NULL );
	}
	return( EXIT_FAILURE );
}

