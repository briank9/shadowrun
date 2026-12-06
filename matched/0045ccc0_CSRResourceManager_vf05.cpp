// STATUS: partial, first half only (name compare, path fixup, task call); exception-handling chain and tail not written
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <string.h>
#pragma intrinsic(wcscmp)
#pragma intrinsic(wcsncmp)

struct CSRResourceManager {
  // FUNCTION: 0045ccc0
  int vf05(int p2, const wchar_t* p3, void** p4);
};

void Task_RunAndWaitFlag();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

// FUNCTION: 0045ccc0
int CSRResourceManager::vf05(int p2, const wchar_t* p3, void** p4) {
  int iVar4 = wcscmp(p3, L"PrivateMatch_Setup_Ad.xur");
  if (iVar4 == 0) {
    p3 = L"PrivateMatch_Setup_Advanced.xur";
  }
  Task_RunAndWaitFlag();
  return 0;
}
