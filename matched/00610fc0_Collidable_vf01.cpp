// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Loading] Loads an object with a physics body.
// NAME: Havok::Collidable::Load
struct Stream {
    int pad[14];
    Stream(const void* id, int a, int b);   // 0x489c90
    ~Stream();                              // 0x489820
};
struct SourceStream;
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(const unsigned* key, void* table); };   // 0x48dec0
struct Id2 { int a, b; bool operator!=(const Id2& o) const { return a != o.a || b != o.b; } };
struct Info {                 // body type data
    char pad0[0x68];
    Id2 m_68;
    char pad70[0x10];
    bool m_80;
};
struct Mgr {
    virtual void vf00();
    virtual void vf01(void* obj, int a, int b, int c, int d);
};
struct TypeRef { Info* Get(); };     // 0x5bb690
struct Handle { void* Resolve(); };  // 0x4ce200
extern Id2 g_nullId;          // 0x1277b08
extern void* g_table;         // 0x1279f44
extern void* g_class;         // 0x1279fb4
extern Mgr* g_mgr;            // 0x12799ac
struct RigidBody;
RigidBody* Serial_CreateObjectFromClass(Stream* s, Header* h, int kind, void* cls);   // 0x46dfc0

struct Entity {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void SetBody(RigidBody* b);           // +0x15c
    void Load(SourceStream* s, int id, Header* h);      // 0x52a710
    char pad4[0x18];
    TypeRef m_type;         // 0x1c
    char pad20[0x8];
    unsigned m_28;
    char pad2c[0x34];
    Handle m_60;
    bool Bit(int n) const { return (m_28 >> n) & 1; }
};
struct Collidable : Entity {
    void vf01(SourceStream* s, const unsigned* id, Header* h);
};

// FUNCTION: 00610fc0
void Collidable::vf01(SourceStream* s, const unsigned* id, Header* h) {
    Finder f;
    Entity::Load(s, f.Table_FindIndexBinary(id, g_table), h);
    if (h->version <= 0) {
        Info* info = m_type.Get();
        if (!Bit(19) && info->m_80) {
            void* o = m_60.Resolve();
            if (o) g_mgr->vf01(o, 0, 0, 0, 1);
        }
        if (info->m_68 != g_nullId) {
            Stream st(&info->m_68, 1, 1);
            RigidBody* b = Serial_CreateObjectFromClass(&st, h, 4, g_class); SetBody(b);
        }
    }
}
