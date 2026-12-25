// STATUS: MATCH
// DOES: [Text] Writes a formatted text into a buffer of 100 characters.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl vsprintf_s(char* buf, unsigned int count, const char* fmt, va_list ap);
// FUNCTION: 004f41c0
int __cdecl w_vsprintf_s(char* buf, const char* fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int r = vsprintf_s(buf, 100, fmt, ap);
  va_end(ap);
  return r;
}
