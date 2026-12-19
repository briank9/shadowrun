// STATUS: PARTIAL
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long DAT_0195b754;
struct Alloc_abdb90 { void* alloc(int sz, int align); };
struct Inst_abdb90 {
    int pad0; short m_4;
    Inst_abdb90(int a, int b, int c, unsigned char d);
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct Obj_abdb90 {
    char pad[0x0c];
    int m_0c;
    char pad2[0x0c];
    unsigned char m_1c;
    Inst_abdb90* fn(int a, int b);
};

// FUNCTION: 00abdb90
Inst_abdb90* Obj_abdb90::fn(int a, int b)
{
    Alloc_abdb90* al = (Alloc_abdb90*)TlsGetValue(DAT_0195b754);
    Inst_abdb90* p = (Inst_abdb90*)al->alloc(0x2c, 0x2a);
    p->m_4 = 0x2c;
    return new (p) Inst_abdb90(a, b, m_0c, m_1c);
}
