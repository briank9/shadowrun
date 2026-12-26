// STATUS: MATCH - wrong parameter count (ret N of the original), clone(a, b), priority is an 8-bit enum class
// FUNCTION: 00abdb90
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes a copy of a constraint for two other bodies, with the same data.
// NAME: hkConstraintInstance_clone
extern "C" unsigned long g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct hkThreadMemory {
    void* alloc(int sz, int align);
};
enum ConstraintPriority { P0, P1, P2 };
struct hkPriorityEnum { unsigned char s; operator ConstraintPriority() const { return (ConstraintPriority)s; } };
struct hkConstraintInstance {
    virtual void v0();
    unsigned short m_size;
    short m_ref;
    int pad_8; int m_data; int pad_10[3]; hkPriorityEnum m_priority; char pad_1d[0xf];
    int Data() const { return m_data; }
    ConstraintPriority Priority() const { return m_priority; }
    hkConstraintInstance(void* bodyA, void* bodyB, int data, ConstraintPriority priority);
    static __forceinline void* operator new(unsigned int sz) { hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_tls); hkConstraintInstance* p = (hkConstraintInstance*)m->alloc((int)sz, 0x2a); p->m_size = (unsigned short)sz; return p; }
    hkConstraintInstance* clone(void* bodyA, void* bodyB) const;
};
hkConstraintInstance* hkConstraintInstance::clone(void* bodyA, void* bodyB) const {
    return new hkConstraintInstance(bodyA, bodyB, Data(), Priority());
}
