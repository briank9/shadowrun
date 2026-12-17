// STATUS: MATCH
struct C { char pad[0x2c]; int m_2c; int m_30; bool X(); };
// FUNCTION: 00996e50
bool C::X() { unsigned d = (unsigned)(m_30 - m_2c) & 0xfffffff8u; return d != 0; }
