// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates a copy of a font entry (four texts and a number) and frees everything again on an error.
// NAME: XuiFontEntry_Copy
// Obj_CreateAndCopy20: allocate a 0x14-byte record, copy three wide strings, a float and a fourth string from src;
// on failure free the partial record.
#include <string.h>
#pragma intrinsic(memset)
void* __stdcall Mem_Alloc(unsigned int size);
struct Rec {
  wchar_t* a;                                          // +0x00
  wchar_t* b;                                          // +0x04
  wchar_t* c;                                          // +0x08
  float f;                                             // +0x0c
  wchar_t* d;                                          // +0x10
};
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);
void __stdcall Obj_FreeFieldsAndSelf(Rec* r);

// FUNCTION: 00b7f432
long __stdcall Obj_CreateAndCopy20(const Rec* src, Rec** out) {
  long hr;
  *out = 0;
  Rec* r = (Rec*)Mem_Alloc(0x14);
  if (r == 0) {
    hr = 0x8007000e;
    goto fail;
  }
  memset(r, 0, sizeof(Rec));
  if ((hr = WStr_AssignAlloc(&r->a, src->a)) < 0) goto fail;
  if ((hr = WStr_AssignAlloc(&r->b, src->b)) < 0) goto fail;
  if ((hr = WStr_AssignAlloc(&r->c, src->c)) < 0) goto fail;
  if ((hr = WStr_AssignAlloc(&r->d, src->d)) < 0) {
  fail:
    Obj_FreeFieldsAndSelf(r);
    return hr;
  }
  r->f = src->f;
  *out = r;
  return 0;
}
