// STATUS: MATCH
// DOES: [UI] Stores the byte at +0x04 of the object masked with fffffff9 combined with the low byte of the argument times 2 at +0x04.
// NAME: Xui_Obj_StoreValues_00b97ac3
struct S97ac3 { char pad0[4]; unsigned char f4; void Set(unsigned char v); };

// FUNCTION: 00b97ac3
void S97ac3::Set(unsigned char v) {
  f4 = (f4 & 0xf9) | (v + v);
}
