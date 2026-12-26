// STATUS: MATCH (forward m_atom, m_atom->m_val, p to __cdecl hk_00ad2d20)
// DOES: [Physics] Tells the solver how much data the contact needs, from its number of points.
// NAME: hkSimpleContactConstraintData_getConstraintInfo
// FUNCTION: 0x00ade0f0
struct Atom {
  unsigned short pad;
  unsigned short m_val;
};
extern void __cdecl hk_00ad2d20(Atom* a, unsigned short v, int p);
struct hkSimpleContactConstraintData {
  char pad_0[0x28];
  Atom* m_atom;
  void vf0A(int p);
};
void hkSimpleContactConstraintData::vf0A(int p) {
  hk_00ad2d20(m_atom, m_atom->m_val, p);
}
