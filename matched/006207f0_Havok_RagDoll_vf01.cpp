// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /MD
// DOES: [Physics] Loads a ragdoll: reads the embedded Havok packfile, finds its ragdoll instance and then the parameter arrays and versioned settings from the stream.
struct ErrCtx { int pad[3]; int m_errCount; };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);    // +0x18
    int pad4[3];
    int m_pos;                                 // 0x10
    int m_maxPos;                              // 0x14
    __forceinline const void* Pos() { const void* p = (const void*)m_pos; return p; }
    __forceinline void Skip(int n) { m_pos += n; if ((unsigned)m_pos > (unsigned)m_maxPos) m_maxPos = m_pos; }
};
struct VersionTable;
struct ErrCtx;
struct VersionLookup { int x; VersionLookup(const unsigned* ver, VersionTable* t); };   // 0x48dec0
extern VersionTable* g_versionTable;                  // 0x01279fc0
struct GlueBase {
    void Load(Stream* s, const VersionLookup& v, ErrCtx* e);         // 0x46d8a0
};
struct hkRefObj {
    virtual ~hkRefObj();
    unsigned short m_size;
    short m_ref;
    __forceinline void addReference() { if (m_size != 0) ++m_ref; }
};
struct Skeleton { char pad0[0x10]; int m_count; };
struct RagdollBody { char pad0[0x10]; void* m_userData; };
struct RagdollInstance : hkRefObj {
    RagdollBody** m_bodies;     // 0x08
    char pad0c[0x14];
    Skeleton* m_skel;           // 0x20
};
struct hkStreamReader;
struct RootContainer;
struct hkBinaryPackfileReader {
    hkBinaryPackfileReader();                              // 0xb48180
    virtual ~hkBinaryPackfileReader();                     // 0xb48200
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual hkRefObj* getPackfileData();                   // +0x24
    void loadEntireFile(hkStreamReader* s);                // 0xb48290
    RootContainer* getContents(const char* type);          // 0xb49c80
    int pad[0x1d];
};
struct hkStreamReader { int pad0[7]; };
struct hkMemoryStreamReader : hkStreamReader {
    hkMemoryStreamReader(const void* p, int len, int type);  // 0xa4efa0
    ~hkMemoryStreamReader();                               // 0xa4f010
};
struct hkClass { int x; const char* getName() const; };           // 0xa4c2c0
extern hkClass g_rootContainerClass;                       // 0x019868dc
extern hkClass g_ragdollClass;                             // 0x01986264
struct RootContainer { RagdollInstance* findObjectByType(const char* type, void* prev); };   // 0xb499f0
void __cdecl Err_Set(ErrCtx* e, const wchar_t* msg);       // 0x48f100
struct Arr { void* p; int n; };
void __cdecl Stream_ReadArray(Stream* s, Arr* a);          // 0x4b8a10
void __cdecl ReadBodyProps(Stream* s, void* p, ErrCtx* e); // 0x62e030

struct RagDoll : GlueBase {
    char pad00[0x14];
    RootContainer* m_root;       // 0x14
    hkRefObj* m_container;       // 0x18
    RagdollInstance* m_ragdoll;  // 0x1c
    char pad20[0x80];
    int m_a0, m_a4, m_a8, m_ac, m_b0, m_b4, m_b8, m_bc, m_c0, m_c4, m_c8, m_cc;
    char padd0[0x0c];
    Arr m_dc, m_e4;
    char padec[0x10];
    Arr m_fc, m_104;
    int m_10c, m_110;
    void vf01(Stream* s, unsigned* ver, ErrCtx* e);
};

// FUNCTION: 0x006207f0
void RagDoll::vf01(Stream* s, unsigned* ver, ErrCtx* e) {
    Load(s, VersionLookup(ver, g_versionTable), e);
    if (e->m_errCount > 0) return;
    int len;
    s->Read(&len, 4);
    hkBinaryPackfileReader reader;
    hkMemoryStreamReader mem(s->Pos(), len, 2);
    s->Skip(len);
    reader.loadEntireFile(&mem);
    hkBinaryPackfileReader& r = reader;
    m_container = r.getPackfileData();
    m_container->addReference();
    m_root = reader.getContents(g_rootContainerClass.getName());
    if (!m_root) { Err_Set(e, L"No Havok Root Container in file"); return; }
    m_ragdoll = m_root->findObjectByType(g_ragdollClass.getName(), 0);
    if (!m_ragdoll) { Err_Set(e, L"No Ragdoll in havok file"); return; }
    m_ragdoll->addReference();
    Stream_ReadArray(s, &m_dc);
    Stream_ReadArray(s, &m_e4);
    s->Read(&m_110, 4);
    if ((*ver & 0xfff00000u) >= 0x300000u) s->Read(&m_10c, 4);
    for (int i = 0; i < m_ragdoll->m_skel->m_count; ++i)
        { RagdollBody* q = m_ragdoll->m_bodies[i]; void* t = q->m_userData; ReadBodyProps(s, t, e); }
    if ((*ver & 0xfff00000u) >= 0x100000u) {
        Stream_ReadArray(s, &m_fc);
        Stream_ReadArray(s, &m_104);
    }
    if ((*ver & 0xfff00000u) >= 0x200000u) { s->Read(&m_a8, 4); s->Read(&m_b4, 4); }
    if ((*ver & 0xfff00000u) >= 0x400000u) { s->Read(&m_ac, 4); s->Read(&m_b0, 4); }
    if ((*ver & 0xfff00000u) >= 0x500000u) { s->Read(&m_a0, 4); s->Read(&m_a4, 4); }
    if ((*ver & 0xfff00000u) >= 0x600000u) {
        s->Read(&m_b8, 4); s->Read(&m_bc, 4); s->Read(&m_c0, 4);
        s->Read(&m_c4, 4); s->Read(&m_c8, 4); s->Read(&m_cc, 4);
    }
}
