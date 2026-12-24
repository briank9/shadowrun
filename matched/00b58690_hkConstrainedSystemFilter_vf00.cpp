// STATUS: MATCH
// DOES: [Havok] hkConstrainedSystemFilter::isCollisionEnabled (four arguments): asks the other filter at +0x10 when there is one, otherwise true.
// FLAGS: /O2 /Gy
// FUNCTION: 00b58690
struct hkBool { unsigned char m_bool; __forceinline hkBool(bool b) { m_bool = b; } };
struct Filter { virtual hkBool isCollisionEnabled(int a, int b, int c, int d); };
struct Owner { char pad[0x10]; Filter filter; };
struct hkConstrainedSystemFilter { char pad[0x24]; Owner* m_owner; hkBool isCollisionEnabled(int a, int b, int c, int d); };
hkBool hkConstrainedSystemFilter::isCollisionEnabled(int a, int b, int c, int d) { return (m_owner == 0) || m_owner->filter.isCollisionEnabled(a, b, c, d).m_bool; }
