// STATUS: 19.3%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0387
// FUNCTION: 00acbc60 ??1hkSimpleMgr_00acbc60@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;
struct Mem_00acbc60 {
    void freeBlock(void* p, int size, int align);
};
struct Base_00acbc60 {
    virtual ~Base_00acbc60() {}
};
struct Entry_00acbc60 {
    int f0, f4, f8, fc, f10, f14;
    ~Entry_00acbc60();
};
struct Atom_00acbc60 {
    int f0;
    short f4;
};
void __cdecl freeAtom_00adeb70(Atom_00acbc60* a);
void __cdecl removeEntry_00accf30(void* a, Entry_00acbc60* b, int flag);

struct DataBase_00acbc60 : Base_00acbc60 {
    int f4, f8, fc;
    void* m_buf;
    int m_size;
    int m_cap;
    int f1c, f20, f24;
    Atom_00acbc60* m_atom;
    int f2c;
    virtual ~DataBase_00acbc60() {
        if (m_atom) {
            freeAtom_00adeb70(m_atom);
        }
        if (m_cap >= 0) {
            Mem_00acbc60* m = (Mem_00acbc60*)TlsGetValue(g_tls_0195b754);
            m->freeBlock(m_buf, m_cap & 0x3fffffff, 0x15);
        }
    }
};
struct hkSimpleMgr_00acbc60 : Base_00acbc60 {
    int f4, f8;
    void* m_world;
    int f10;
    DataBase_00acbc60 m_data;
    Entry_00acbc60 m_entry;
    ~hkSimpleMgr_00acbc60();
};
hkSimpleMgr_00acbc60::~hkSimpleMgr_00acbc60() {
    if (m_data.m_atom->f4 != 0) {
        removeEntry_00accf30(m_world, &m_entry, 1);
    }
    m_entry.f14 = 0;
    m_entry.f10 = 0;
    m_entry.fc = 0;
}
