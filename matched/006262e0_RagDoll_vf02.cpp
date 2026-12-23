// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Saves a ragdoll to the stream: resets it to the simulated state, writes its Havok physics data as a packfile, then the per-bone collision data and all state fields.
// NAME: Havok::RagDoll::Serialize
// NOTE: the empty bone scan holds two dead debug prints. They emit no code, but the original unwind table has two unused states there; their real wording is unknown.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_hkThreadMemoryTls;                  // 0x195b754

struct hkThreadMemory {
    char pad0[0x34];
    int m_maxFree;                                         // +0x34
    char pad38[0x48 - 0x38];
    void* m_freeHead;                                      // +0x48
    int m_freeCount;                                       // +0x4c
    void deallocateChunk(void* p, int bytes, int tag);     // 0xa49ce0
    void onRowFull(int row, void* p);                      // 0xa49bd0
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void free(void* p) {
        if (m_freeCount >= m_maxFree) onRowFull(2, 0);
        ++m_freeCount;
        *(void**)p = m_freeHead;
        m_freeHead = p;
    }
};

struct hkArrayChar {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayChar() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    ~hkArrayChar() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int bytes = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, bytes, 0x15);
        }
    }
    void operator delete(void* p) { hkThreadMemory::getInstance().free(p); }
};

struct hkReferencedObject {
    unsigned short m_memSize, m_refCount;
    hkReferencedObject() : m_refCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct hkStreamWriter : hkReferencedObject {};
struct hkArrayStreamWriter : hkStreamWriter {
    hkArrayChar* m_arr;
    int m_offset;
    int m_owner;
    hkArrayStreamWriter(hkArrayChar* arr, int owner);      // 0x61cce0
    virtual ~hkArrayStreamWriter() { if (m_owner == 0) delete m_arr; }
};

struct hkStructureLayout { unsigned value; hkStructureLayout(); };   // 0xb465e0
struct hkPackfileOptions {
    int m_userTag;
    hkStructureLayout m_layout;
    bool m_writeMetaInfo;
    int m_contentsVersion;
    hkPackfileOptions() : m_userTag(0), m_writeMetaInfo(true), m_contentsVersion(0) {}
};
struct hkClass { int data; };
extern hkClass g_ragdollClass;                             // 0x19868dc
struct __declspec(align(8)) hkBinaryPackfileWriter {
    int data[0xa8 / 4];
    hkBinaryPackfileWriter();                              // 0xb49f70
    ~hkBinaryPackfileWriter();                             // 0xb49f90
    void setContents(void* object, const hkClass& klass, void* callback);     // 0xb4c670
    int save(hkStreamWriter* stream, const hkPackfileOptions& options);  // 0xb4b2e0
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* data, int size);
};
struct Header { char pad0[0xc]; int mode; };
struct IntArray { int* data; int size; };
Stream& operator<<(Stream& s, const IntArray& a);          // 0x4b8ad0
struct World;
extern World* g_world;                                     // 0x12790c4

struct __declspec(align(16)) Vector4 { float x, y, z, w; };
void Vector4_Set(Vector4* out, const float* v);            // 0x609fd0
struct Collidable;
struct Body { char pad0[8]; int motion; char padc[4]; Collidable* collidable; };
void WriteCollidable(Stream* s, Collidable* c);            // 0x62e150
struct SkeletonData { char pad0[0x10]; int boneCount; };
struct Skeleton { char pad0[8]; Body** bodies; char padc[0x20 - 0xc]; SkeletonData* data; Collidable* Coll(int i) const { Body* b = bodies[i]; return b->collidable; } int Count() const { return data->boneCount; } };
struct Owner { char pad0[0x6c]; float position[3]; };

__forceinline void WriteBlock(Stream* s, const hkArrayChar& a) { s->Write(a.m_data, a.m_size); }
struct Text { char* s; Text(Body* b); ~Text(); };
void Print(const Text& t);
namespace Havok {
struct BaseObject { void vf02(Stream* s, Header* h); };    // 0x46df80
struct RagDoll : BaseObject {
    char pad0[0x14];
    void* physicsData;                                     // +0x14
    int pad18;
    Skeleton* skeleton;                                    // +0x1c
    char pad20[0x40 - 0x20];
    Vector4 velocity;                                      // +0x40
    char pad50[0x10];
    bool flag60, flag61, flag62;
    char pad63[9];
    float f6c, f70, f74, f78;
    int pad7c;
    float f80, f84, f88, f8c;
    char pad90[0x10];
    int fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8, fcc;
    char padd0[8];
    Owner* owner;                                          // +0xd8
    IntArray arrayDC, arrayE4;
    char padec[0xfc - 0xec];
    IntArray arrayFC, array104;
    int f10c, f110, pad114;
    int state;                                             // +0x118
    void RefreshChildrenState(World* w);                   // 0x6217e0
    void ApplyStateTransition(World* w, int newState, bool change, int force); // 0x621cd0
    void vf02(Stream* s, Header* h);
};

// FUNCTION: 006262e0
void RagDoll::vf02(Stream* s, Header* h)
{
    BaseObject::vf02(s, h);
    if (h->mode <= 0) {
        int oldState = state;
        union { World* world; int size; };                 // one stack slot for both
        world = g_world;
        if (skeleton) {
            flag62 = false;
            f6c = f70 = 0.0f;
            f80 = 0.0f;
            f88 = 0.0f;
            f84 = 1.0f;
            f8c = 1.0f;
            flag60 = true;
            f74 = 0.0f;
            f78 = 0.0f;
            Vector4 position;
            Vector4_Set(&position, owner->position);
            for (int i = 0; i < skeleton->Count(); ++i) {
                if (false) {                               // see NOTE at the top
                    Print(Text(skeleton->bodies[i]));
                    Print(Text(skeleton->bodies[i]));
                }
            }
            Body* root = skeleton->bodies[0];
            if (!root || !root->motion)
                velocity.x = velocity.y = velocity.z = velocity.w = 0.0f;
        }
        state = 3;
        RefreshChildrenState(world);

        hkBinaryPackfileWriter writer;
        writer.setContents(physicsData, g_ragdollClass, 0);
        hkPackfileOptions options;
        hkArrayChar buffer;
        hkArrayStreamWriter out(&buffer, 1);
        writer.save(&out, options);
        size = out.m_arr->m_size;
        s->Write(&size, 4);
        int count = out.m_arr->m_size;
        const char* text = out.m_arr->m_data;
        s->Write(text, count);
        *s << arrayDC;
        *s << arrayE4;
        s->Write(&f110, 4);
        s->Write(&f10c, 4);
        for (int i = 0; i < skeleton->data->boneCount; ++i)
            WriteCollidable(s, skeleton->Coll(i));
        *s << arrayFC;
        *s << array104;
        s->Write(&fa8, 4);
        s->Write(&fb4, 4);
        s->Write(&fac, 4);
        s->Write(&fb0, 4);
        s->Write(&fa0, 4);
        s->Write(&fa4, 4);
        s->Write(&fb8, 4);
        s->Write(&fbc, 4);
        s->Write(&fc0, 4);
        s->Write(&fc4, 4);
        s->Write(&fc8, 4);
        s->Write(&fcc, 4);
        ApplyStateTransition(g_world, oldState, false, 1);
    }
}
}
