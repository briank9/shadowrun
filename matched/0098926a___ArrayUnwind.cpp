// STATUS: 58.6% SEH frame differs: orig prolog push 0x14 + __SEH_prolog4 (our /GS- gives push 8), orig filter reads ExceptionRecord code 0xe06d7363 and calls 0x989e24
// FLAGS: /O1 /Gy /GS-
// FUNCTION: 0098926a
#include <windows.h>
extern "C" void __stdcall __ArrayUnwind(void* ptr, unsigned int size, int count, void (__thiscall* pDtor)(void*)) {
  __try {
    while (--count >= 0) {
      ptr = (char*)ptr - size;
      pDtor(ptr);
    }
  } __except (GetExceptionCode() == 0xe06d7363 ? 1 : 0) {
  }
}
