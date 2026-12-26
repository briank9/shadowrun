// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Changes data of Havok 3.3.0-r1 to version 4.0.0-b1: enters the new classes once, works through its table of changed classes and fills in missing classes.
// NAME: hkVersion_330r1_to_400b1_update
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern const char g_str1[];
extern const char g_str2[];
void __cdecl logMsg(const char* s);
void __cdecl prep(void* a);
int __cdecl checkVal(void* a, void* b, const char* s);
void __cdecl onFail();
struct Guard { bool m_init; Guard() {} };
// FUNCTION: 00aa0840
int __cdecl Havok_FUN_00aa0840(void* a, void* b) {
  static Guard g;
  if (!g.m_init) { logMsg(g_str1); g.m_init = true; }
  prep(a);
  if (checkVal(a, b, g_str2) == 0) {
    onFail();
    U(a) // FILLER: see the header
    return 0;
  }
  return 1;
}
