// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destroys the contact manager: takes its constraint out of the world when it still holds contact points.
// NAME: hkSimpleConstraintContactMgr_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory { void deallocateChunk(void* p, int nbytes, int cls);   // 0x00a49ce0
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); } };
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkByteArray {
    char* m_data; int m_size; int m_capacityAndFlags;
    __forceinline ~hkByteArray() { if ((m_capacityAndFlags & 0x80000000) == 0) { int cap = m_capacityAndFlags & 0x3fffffff; hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(m_data, cap, 0x15); } }
};
struct Atoms { int f0; short f4; };
void freeAtoms(Atoms* a);                              // 0x00adeb70
struct Entryabda10 { int f0, f4, f8, fc, f10, f14, f18; ~Entryabda10(); };    // 0x00abda10
void removeEntry(void* world, Entryabda10* e, int flag);     // 0x00accf30
struct Data : hkBaseObject { int f4, f8;
    hkByteArray m_buf; int f18, f1c, f20, f24; Atoms* m_atoms; int f2c;
    __forceinline ~Data() { if (m_atoms) freeAtoms(m_atoms); }
};
struct Constraint : hkBaseObject {
    int f4, f8; void* m_world; int f10; Data m_data; Entryabda10 m_entry;
    virtual ~Constraint();
};
// FUNCTION: 00acbc60
Constraint::~Constraint() {
    if (m_data.m_atoms->f4 != 0) removeEntry(m_world, &m_entry, 1);
    m_entry.f14 = 0; m_entry.f18 = 0; m_entry.fc = 0;
}
