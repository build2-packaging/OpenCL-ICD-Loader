// HAVE_SECURE_GETENV : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_SECURE_GETENV

// TODO: also available in musl since 1.1.24 (cannot be detected).

/* Check for the secure_getenv() function.
 *
 * Available since FreeBSD 14.0 and Linux/glibc 2.17 but in the latter is
 * only enabled if __USE_GNU is defined (normally via _GNU_SOURCE). Not
 * available on Mac OS or Windows including MinGW.
 */
#if BUILD2_AUTOCONF_FREEBSD_PREREQ(14, 0)
#  define HAVE_SECURE_GETENV 1
#elif BUILD2_AUTOCONF_GLIBC_PREREQ(2, 17)
#  include <features.h> /* __USE_GNU */
#  ifdef __USE_GNU
#    define HAVE_SECURE_GETENV 1
#  endif
#endif
