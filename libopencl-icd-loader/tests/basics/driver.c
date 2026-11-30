#include <CL/cl.h>
#include <CL/cl_ext.h>

#undef NDEBUG
#include <assert.h>

int
main (void)
{
  /* Without any ICD registered the loader reports CL_PLATFORM_NOT_FOUND_KHR
   * rather than success with zero platforms.
   */
  cl_uint n = 0;
  cl_int r = clGetPlatformIDs (0, NULL, &n);
  assert (r == CL_SUCCESS || r == CL_PLATFORM_NOT_FOUND_KHR);

  return 0;
}
