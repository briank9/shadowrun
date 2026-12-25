// STATUS: MATCH (automatch: twin of 00417d50)
// DOES: [Shared] Stores the given value at offset 0x54 of the object.
// CAlertBase::vf15: stores its argument at this+0x54 (__thiscall, ret 4).
struct CAlertBase {
  char pad_0[0x54];
  unsigned int field_54;
  void vf15(unsigned int);
};

// FUNCTION: 005aad30
void CAlertBase::vf15(unsigned int v) {
  field_54 = v;
}
