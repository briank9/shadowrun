// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Stores a name, an object and its class, and reads the name of the class.
// NAME: hkNamedVariant_Init_00b49910
struct ClassDesc { const char* getName() const; };
struct Pair { int m_a; const ClassDesc* m_cls; const char* N() const { if (m_cls) return m_cls->getName(); return 0; } };
struct Obj { void* m_f00; const char* m_name; Pair m_p; Obj(void* a, const Pair& b); void init(void* a, const Pair& b); };
// FUNCTION: 00b49910
void Obj::init(void* a, const Pair& b) {
    m_f00 = a; m_p = b; m_name = m_p.N();
}
