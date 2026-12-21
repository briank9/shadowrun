// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// __fastcall free function returning a 4-byte POD struct in eax: the struct return stops the setne if-conversion
struct hkResult { int m_enum; };
struct Mask {
    char pad0[0x28];
    int a28;
    int a2c;
};

// FUNCTION: 00aa3db0
hkResult __fastcall Any(const Mask* m) {
    hkResult r;
    if ((*(volatile int*)&m->a28 & m->a2c) != -1) { r.m_enum = 1; return r; }
    r.m_enum = 0;
    return r;
}
int Caller(const Mask* m) { return Any(m).m_enum + Any(m + 1).m_enum; }
