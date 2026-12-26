// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "ItemsText" of a list: stores the text and builds the entries again.
// NAME: XuiCommonList_SetPropItemsText
struct Variant { int tag; int val; };
struct Rec { int a; int s4; int s8; int sC; void Sync(); };
void __stdcall Resource_GetByHandle(void* h, void** out);
long __stdcall WStr_AssignAlloc(int* dst, int src);
// FUNCTION: 00b76fcb
long __stdcall Prop_SetStringFieldAt4Tag5(int unused, Rec* r, Variant* v) {
  Rec* p;
  Resource_GetByHandle(r, (void**)&r);
  p = *(Rec* volatile*)&r;
  if (p == 0 || v->tag != 5) return 0x80070057;
  long hr = WStr_AssignAlloc(&p->s4, v->val);
  if (hr >= 0) {
    p->Sync();
    hr = 0;
  }
  return hr;
}