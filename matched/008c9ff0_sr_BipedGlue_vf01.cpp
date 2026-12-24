// STATUS: MATCH
// DOES: [Physics] Loads the physics body of a character with the area in which he can reach items.
// NAME: sr::BipedGlue::Load
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Read(void* dst, int n);
};
struct Header { char pad[0xc]; int version; };
struct Finder { int value; Finder() {} int Find(int key, void* table); };
extern void* g_versionTable;
extern void* g_listener;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void set(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; }
};
struct hkAabb { hkVector4 min, max; };
struct hkReferencedObject {
    void* operator new(unsigned n) {
        hkReferencedObject* p = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x2f);
        p->memSize = (unsigned short)n;
        return p;
    }
    void operator delete(void* p, unsigned n) {
        hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->memSize, 0x2f);
    }
    virtual ~hkReferencedObject() {}
    unsigned short memSize;
    short refs;
    void addReference() { if (memSize) ++refs; }
};
struct hkPropertyValue { unsigned __int64 value; };
struct hkPhantom : hkReferencedObject {
    char pad[0x70 - 8];
    void addProperty(int key, hkPropertyValue value);
    void addListener(void* listener);
};
struct hkAabbPhantom : hkPhantom {
    hkAabb aabb;
    char tail[0x10];
    hkAabbPhantom(const hkAabb& bounds, unsigned filter);
};

struct Id { unsigned lo, hi; Id() : lo(0), hi(0) {} };
extern const Id g_defaultId;
hkReferencedObject* FindById(const Id& id, int create, int flags);
hkAabbPhantom* Phantom_CreateAabb(unsigned short layer, Stream* stream, Header* header);
hkPhantom* ReadShape(unsigned short layer, Stream* stream, Header* header);
void CopyBounds(float* dest, const hkAabb& bounds);

namespace Havok {
struct CharacterPhantomGlue {
    char pad[0x10];
    unsigned short layer;
    unsigned short getLayer() const { return layer; }
    char pad12[0xb0 - 0x12];
    void vf01(Stream* stream, int version, Header* header);
};
}
namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
    hkAabbPhantom* box;
    hkAabbPhantom* phantom;
    float bounds[6];
    hkPhantom* slots[3];
    unsigned fieldDC;
    hkPhantom* shape;
    hkReferencedObject* object;
    void vf01(Stream* stream, int version, Header* header);
};

// FUNCTION: 008c9ff0
void BipedGlue::vf01(Stream* stream, int version, Header* header)
{
    CharacterPhantomGlue::vf01(stream, Finder().Find(version, g_versionTable), header);
    if (header->version > 0)
        return;

    bool hasPhantom;
    stream->Read(&hasPhantom, 1);
    if (hasPhantom) {
        phantom = Phantom_CreateAabb(0, stream, header);
        hkPropertyValue value = { (unsigned)this };
        phantom->addProperty(7, value);
        CopyBounds(bounds, phantom->aabb);
        phantom->addListener(g_listener);
    }
    bool hasShape;
    stream->Read(&hasShape, 1);
    if (hasShape) {
        shape = ReadShape(0, stream, header);
        hkPropertyValue value = { (unsigned)this };
        shape->addProperty(1, value);
    }

    hkAabb aabb;
    aabb.min.set(-1, -1, -1);
    aabb.max.set(1, 1, 1);
    unsigned filter = ((unsigned)getLayer() << 16) | 5;
    box = new hkAabbPhantom(aabb, filter);

    Id id;
    stream->Read(&id, sizeof(id));
    if (id.lo != g_defaultId.lo || id.hi != g_defaultId.hi) {
        object = FindById(id, 1, 0);
        object->addReference();
    }

    for (int i = 0; i < 3; ++i) {
        bool present;
        stream->Read(&present, 1);
        if (present)
            slots[i] = ReadShape(0, stream, header);
        else
            slots[i] = 0;
    }
}
}
