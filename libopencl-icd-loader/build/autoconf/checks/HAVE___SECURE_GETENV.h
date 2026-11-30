// HAVE___SECURE_GETENV : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE___SECURE_GETENV

/* Check for the __secure_getenv() function.
 *
 * Available on Linux/glibc before 2.17, which renamed it to secure_getenv()
 * and kept the old name only as a compatibility symbol. Not available on
 * Mac OS or Windows including MinGW.
 */
#if defined(__GLIBC__) && !BUILD2_AUTOCONF_GLIBC_PREREQ(2, 17)
#  define HAVE___SECURE_GETENV 1
#endif
