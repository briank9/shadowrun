// STATUS: MATCH
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char* buf, unsigned int count, const char* fmt, va_list ap);
// FUNCTION: 004f41c0
int __cdecl w_vsprintf_s(char* buf, const char* fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int r = _vsnprintf(buf, 100, fmt, ap);
  va_end(ap);
  return r;
}
