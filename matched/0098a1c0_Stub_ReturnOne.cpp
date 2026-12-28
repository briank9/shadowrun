// STATUS: 31.2% SEH __try/__except (filter: code == 0xc0000005 || 0xc000001d) returning r; the original has a junk movapd xmm0,xmm1 before the r=1 store and the scope table is a literal push
// DOES: [CRT] C runtime helper: tries an SSE2 instruction and returns 1 when it works, 0 when it raises an error.
// FLAGS: /O1 /Gy /GS-
#include <excpt.h>
// FUNCTION: 0098a1c0
int Stub_ReturnOne() {
  int r = 1;
  __try {
    r = 1;
  } __except ((GetExceptionCode() == 0xc0000005 || GetExceptionCode() == 0xc000001d) ? 1 : 0) {
    r = 0;
  }
  return r;
}
