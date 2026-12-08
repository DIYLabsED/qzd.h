/*
 *	qzd.h - Quick Zero-Dependencies, a single-header pure-C99 utility library
 *
 *	Usage:
 *		In one source file, define QZD_IMPLEMENTATION before including this header. 
 *		In all other files, only include the header.
 *
 * 	Optional config macros (define before including this header, in the same file you're defining QZD_IMPLEMENTATION)
 *
 *		QZD_DEF 				- Prefix to put before QZD function definitions, defaults to static
 *		QZD_MALLOC(sz)			- Custom allocation function, defaults to malloc
 *		QZD_REALLOC(ptr, sz)	- Custom reallocator, defaults to realloc
 * 		QZD_FREE(ptr)			- Custom deallocator, defaults to free
 *
 *
 *
 *	If you're wondering where the name comes from, I chose three uncommonly-used characters,
 *	to reduce the chances of conflicts, and then backronymized from there.
 *
 *  Copyright 2026 DIY Labs
 *	Licensed under the MIT license.
 *  For the license text, see LICENSE in the root of this repo, or at https://opensource.org/license/mit
 */