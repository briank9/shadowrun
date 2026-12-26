// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies all entries of the font list into a new list, guarded for several threads.
// NAME: XuiFonts_CopyAll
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
struct Table {
  int pad_0;
  Rec** items;
  int count;
  __forceinline Rec*& At(int i) { return items[i]; }
};
struct Reg { CRITICAL_SECTION_ cs; wchar_t* current; Table table; };
extern Reg g_reg;
struct Lock {
  _RTL_CRITICAL_SECTION* p;
  __forceinline Lock(_RTL_CRITICAL_SECTION* q) : p(q) { EnterCriticalSection(p); }
  __forceinline ~Lock() { LeaveCriticalSection(p); }
};

// FUNCTION: 00b7f4bf
long __stdcall Table_CopyEntriesSnapshot(Rec** out, int* outCount) {
  long hr = 0;
  Rec* r;
  int n;
  int i;
  *out = 0;
  *outCount = 0;
  Lock lock((_RTL_CRITICAL_SECTION*)&g_reg.cs);
  n = g_reg.table.count;
  if (g_reg.table.count == 0) return hr;
  r = (Rec*)Mem_Alloc(g_reg.table.count * sizeof(Rec));
  if (r == 0) {
    hr = 0x8007000e;
    return hr;
  }
  memset(r, 0, n * sizeof(Rec));
  for (i = 0; i < g_reg.table.count; i++) {
    hr = WStr_AssignAlloc(&r[i].a, g_reg.table.At(i)->a);
    if (hr < 0) goto fail;
    hr = WStr_AssignAlloc(&r[i].b, g_reg.table.At(i)->b);
    if (hr < 0) goto fail;
    hr = WStr_AssignAlloc(&r[i].c, g_reg.table.At(i)->c);
    if (hr < 0) goto fail;
    hr = WStr_AssignAlloc(&r[i].d, g_reg.table.At(i)->d);
    if (hr < 0) goto fail;
    r[i].f = g_reg.table.items[i]->f;
  }
  *out = r;
  *outCount = n;
  return 0;
fail:
  Array_FreeEntries4Fields(r, n);
  return hr;
}
