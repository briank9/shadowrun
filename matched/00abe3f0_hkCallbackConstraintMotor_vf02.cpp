// STATUS: MATCH (/O2 /Gy, operator new via TlsGetValue)
// FUNCTION: 00abe3f0
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes a copy of a motor that asks a function for its forces.
// NAME: hkCallbackConstraintMotor_clone
extern "C" unsigned long g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct hkThreadMemory {
    void* alloc(int sz, int align);
};
struct Motor {
    void* vtbl;
    unsigned short m_size;
    short m_ref;
    Motor(const Motor& o);
    static void* operator new(unsigned int sz) {
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_tls);
        void* p = m->alloc((int)sz, 0x2a);
        ((Motor*)p)->m_size = (unsigned short)sz;
        return p;
    }
    char pad[0x28 - 8];
    Motor* clone() const;
};
Motor* Motor::clone() const {
    return new Motor(*this);
}
