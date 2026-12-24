// STATUS: MATCH
// DOES: [Loading] Loads the physics bodies of a skeleton.
// NAME: Havok::SkeletonGlue::Load
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);           // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_threadMemoryTls); }
};

template<class T> inline T Tn(T x){ return x ? x : x; }
struct hkpShape;
struct hkSimplePropertyValue {
    unsigned __int64 m_data;
    hkSimplePropertyValue(const int i) : m_data(i) {}
    hkSimplePropertyValue(const hkSimplePropertyValue& o) : m_data(o.m_data) {}
};

struct __declspec(align(16)) hkpRigidBodyCinfo {
    unsigned int m_collisionFilterInfo;     // +0x00
    const hkpShape* m_shape;                // +0x04
    int pad8[(0x90 - 0x08)/4];
    float m_friction;                       // +0x90
    int pad94[(0xb0 - 0x94)/4];
    signed char m_motionType;               // +0xb0
    signed char padb1; short padb2; int padb4[3];
    hkpRigidBodyCinfo();                    // 0xac2090
};

struct hkpRigidBody {
    void* vfptr;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad8[(0x200 - 8)/4];
    static void* operator new(unsigned int nbytes) {
        hkpRigidBody* b = (hkpRigidBody*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2b);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    static void operator delete(void* p, unsigned int nbytes) {
        hkpRigidBody* b = (hkpRigidBody*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2b);
    }
    hkpRigidBody(const hkpRigidBodyCinfo& info);                       // 0xab3070
    void addProperty(unsigned int key, hkSimplePropertyValue value);    // 0xac1870
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int bytes); // +0x18
};

struct InfoArg { char pad0[0x0c]; int m_mode; };
struct Registry;
extern Registry* g_1279f48;

struct Ctx {
    int d0;
    Ctx(void* const* b, Registry* g, InfoArg* c);   // 0x48dec0
};

extern "C" const hkpShape* __cdecl Shape_Find(void* key, int one, int zero);   // 0x61a110

struct BodyTable {
    int f0;
    int f4;
    hkpRigidBody** m_bodies;  // +0x08
    int fc;
    int* m_ids;               // +0x10
    hkpRigidBody*& Body(int i) { return m_bodies[i]; }
    int& Id(int i) { return m_ids[i]; }
    void Resize(int n);       // 0x6143b0
};

struct SkeletonGlue {
    char pad0[0x24];
    BodyTable m_table;        // +0x24
    void Helper_618a00(Stream* s, const Ctx& ctx);
    void vf01(Stream* s, void* const* b, InfoArg* c);
};

// FUNCTION: 006146e0
void SkeletonGlue::vf01(Stream* s, void* const* b, InfoArg* c)
{
    Helper_618a00(s, Ctx(b, g_1279f48, c));
    if (c->m_mode > 0)
        return;
    int n;
    s->Read(&n, 4);
    m_table.Resize(n);
    if (n > 0) {
        unsigned int filter;
        s->Read(&filter, 4);
        for (int i = 0; i < n; i++) {
            s->Read(Tn(&m_table.m_ids[i]), 4);
            struct { int a, b; } key = { 0, 0 };
            s->Read(&key, 8);
            const hkpShape* shape = Shape_Find(&key, 1, 0);
            hkpRigidBodyCinfo info;
            info.m_friction = 1.0f;
            info.m_motionType = 6;
            info.m_collisionFilterInfo = filter;
            info.m_shape = shape;
            m_table.m_bodies[i] = new hkpRigidBody(info);
            m_table.Body(i)->addProperty(2, hkSimplePropertyValue(m_table.m_ids[i]));
        }
    }
}
