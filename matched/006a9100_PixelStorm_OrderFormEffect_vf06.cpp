// STATUS: MATCH
// DOES: [Effects] Calls virtual function 7 (table offset 0x1c) of the object itself; virtual function 6 of PixelStorm::OrderFormEffect and 1 more class.
typedef void (__thiscall *VFn10)(void* self, int, int, int, int, int, int, int, int, int, int);
struct OrderFormEffectB {
  void vf06(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10);
};
// FUNCTION: 0x006a9100
void OrderFormEffectB::vf06(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10) {
  VFn10 f = *(VFn10*)(*(int*)this + 0x1c);
  f(this, p2, p3, p4, p5, p6, p7, p8, 0, p9, p10);
}
