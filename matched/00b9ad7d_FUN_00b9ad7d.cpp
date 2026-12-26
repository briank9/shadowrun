// STATUS: MATCH
// DOES: [UI] Stores the low 16 bits of the argument at +0x14 of the object and sets +0x10 to 1.
// NAME: Xui_Obj_StoreValues_00b9ad7d
struct S9ad7d { char pad0[0x10]; int f10; unsigned short f14; void Set(unsigned short v); };

// FUNCTION: 00b9ad7d
void S9ad7d::Set(unsigned short v) {
  f14 = v;
  f10 = 1;
}
