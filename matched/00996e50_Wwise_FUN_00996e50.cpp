// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x30 of the object minus the value at +0x2c without its low 3 bits is not zero.
// NAME: Wwise_Check_Field_00996e50
struct C { char pad[0x2c]; int m_2c; int m_30; bool X(); };
// FUNCTION: 00996e50
bool C::X() { unsigned d = (unsigned)(m_30 - m_2c) & 0xfffffff8u; return d != 0; }
