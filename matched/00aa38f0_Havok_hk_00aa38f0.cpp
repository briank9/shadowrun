// STATUS: MATCH (set short at +0xc4)
// DOES: [Physics] Stores the low 16 bits of the argument at +0xc4 of the object.
// NAME: Havok_Obj_StoreValues_00aa38f0
// FUNCTION: 0x00aa38f0
struct Hk {
  char pad[0xc4];
  short m_c4;
  void set(short v);
};
void Hk::set(short v) {
  m_c4 = v;
}
