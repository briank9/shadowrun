// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "ItemsNavPath" of a list: stores the text and builds the entries again.
// NAME: XuiCommonList_SetPropItemsNavPath
struct Variant { int tag; int val; };
struct Rec { int a; int s4; int s8; int sC; void Sync(); };
void __stdcall Resource_GetByHandle(void* h, void** out);
long __stdcall WStr_AssignAlloc(int* dst, int src);
// FUNCTION: 00b77053
long __stdcall Prop_SetStringFieldAt0xCTag5(int unused, Rec* r, Variant* v) {
  Rec* p;
  Resource_GetByHandle(r, (void**)&r);
  p = *(Rec* volatile*)&r;
  if (p == 0 || v->tag != 5) return 0x80070057;
  long hr = WStr_AssignAlloc(&p->sC, v->val);
  if (hr >= 0) {
    p->Sync();
    hr = 0;
  }
  return hr;
}