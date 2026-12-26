// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "Vertical" of a slider: takes a yes/no value (type 1).
// NAME: XuiSlider_SetPropVertical
extern "C" void __stdcall Resource_GetByHandle(int handle, int* out);

struct Obj48 {
  char pad_0[0x48];
  unsigned flags;                                      // +0x48
};

// FUNCTION: 00b7728b
int __stdcall Prop_SetBoolFlag0x48(int unused, int h, int* p3) {
  Resource_GetByHandle(h, &h);
  if (h == 0 || p3[0] != 1) return 0x80070057;
  Obj48* o = (Obj48*)h;
  o->flags = (unsigned)(p3[1] != 0) | (o->flags & 0xfffffffe);
  return 0;
}
