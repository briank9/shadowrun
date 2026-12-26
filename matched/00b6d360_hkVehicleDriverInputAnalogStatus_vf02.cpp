// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b6d360
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a copy of the state of the controls of a car.
// NAME: hkVehicleDriverInputAnalogStatus_clone
extern "C" {
    unsigned long g_tls_b6d360;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct Mem_b6d360 {
    void* allocate(int size, int type);
};
struct hkRef_b6d360 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRef_b6d360() : m_memSizeAndFlags(0x14), m_refCount(1) {}
};
struct hkVehicleDriverInputAnalogStatus : public hkRef_b6d360 {
    float m_8;
    float m_c;
    unsigned char m_10;
    unsigned char m_11;
    __declspec(noinline) static void* allocRaw() {
        Mem_b6d360* m = (Mem_b6d360*)TlsGetValue(g_tls_b6d360);
        return m->allocate(0x14, 0xb);
    }
    void* operator new(unsigned int n) {
        Mem_b6d360* m = (Mem_b6d360*)TlsGetValue(g_tls_b6d360);
        void* p = m->allocate((int)n, 0xb);
        __assume(p != 0);
        return p;
    }
    hkVehicleDriverInputAnalogStatus() {}
    hkVehicleDriverInputAnalogStatus* clone();
};
hkVehicleDriverInputAnalogStatus* hkVehicleDriverInputAnalogStatus::clone() {
    hkVehicleDriverInputAnalogStatus* p = new hkVehicleDriverInputAnalogStatus();
    p->m_memSizeAndFlags = m_memSizeAndFlags;
    p->m_refCount = m_refCount;
    p->m_8 = m_8;
    p->m_c = m_c;
    p->m_10 = m_10;
    p->m_11 = m_11;
    return p;
}
