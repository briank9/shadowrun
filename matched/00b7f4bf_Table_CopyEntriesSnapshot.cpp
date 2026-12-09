// STATUS: 34.8% original caches the lock address in esi (mov esi,imm; rematerialized after the loop) and keeps hr/r in edi; ours pushes the immediate; table items read as add eax,esi;[eax] needs an inline At() (tried, alignment-neutral)
// FLAGS: /O1 /Gy
// Table_CopyEntriesSnapshot: under the table lock, copy every 0x14-byte entry (4 wide strings + a float) into a new
// array; on failure free the partial array.
#include <string.h>
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
struct CRITICAL_SECTION_ { int d[6]; };
void* __stdcall Mem_Alloc(unsigned int size);
struct Rec {
  wchar_t* a;                                          // +0x00
  wchar_t* b;                                          // +0x04
  wchar_t* c;                                          // +0x08
  float f;                                             // +0x0c
  wchar_t* d;                                          // +0x10
};
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);
void __stdcall Array_FreeEntries4Fields(Rec* r, int n);
struct Table { int pad_0; Rec** items; int count;
  Rec*& At(int i) { return items[i]; } };
struct Reg { CRITICAL_SECTION_ cs; wchar_t* current; Table table; };
extern Reg g_reg;

#define LOCK ((_RTL_CRITICAL_SECTION*)&g_reg.cs)

// FUNCTION: 00b7f4bf
long __stdcall Table_CopyEntriesSnapshot(Rec** out, int* outCount) {
  int i;
  Rec* r;
  int n;
  long hr = 0;
  *out = 0;
  *outCount = 0;
  EnterCriticalSection(LOCK);
  n = g_reg.table.count;
  if (n == 0) {
  done:
    LeaveCriticalSection(LOCK);
    return hr;
  }
  r = (Rec*)Mem_Alloc(n * sizeof(Rec));
  if (r == 0) {
    hr = 0x8007000e;
    goto done;
  }
  memset(r, 0, n * sizeof(Rec));
  for (i = 0; i < g_reg.table.count; i++) {
    long hr2;
    if ((hr2 = WStr_AssignAlloc(&r[i].a, g_reg.table.items[i]->a)) < 0 ||
        (hr2 = WStr_AssignAlloc(&r[i].b, g_reg.table.items[i]->b)) < 0 ||
        (hr2 = WStr_AssignAlloc(&r[i].c, g_reg.table.items[i]->c)) < 0 ||
        (hr2 = WStr_AssignAlloc(&r[i].d, g_reg.table.items[i]->d)) < 0) {
      Array_FreeEntries4Fields(r, n);
      LeaveCriticalSection(LOCK);
      return hr2;
    }
    r[i].f = g_reg.table.items[i]->f;
  }
  *out = r;
  *outCount = n;
  LeaveCriticalSection(LOCK);
  return 0;
}
