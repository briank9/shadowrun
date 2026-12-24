// STATUS: MATCH
// DOES: [Combat] Loads an effect area and creates the box that notes which objects are in it.
// NAME: sr::Phenomena::Load
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_memorySlot;
struct hkMemory {
    static hkMemory* getInstance() { return (hkMemory*)TlsGetValue(g_memorySlot); }
    void* allocateChunk(int, int);
};

struct Vec3 {
    float x, y, z;
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setZero() { x = y = z = w = 0.0f; }
};
struct hkTransform {
    hkVector4 a, b, c, pos;
    void setIdentity() {
        a.y = 0.0f; a.z = 0.0f; a.w = 0.0f;
        b.x = 0.0f; b.z = 0.0f; b.w = 0.0f;
        c.x = 0.0f; c.y = 0.0f; c.w = 0.0f;
        a.x = 1.0f; b.y = 1.0f; c.z = 1.0f;
        pos.setZero();
    }
};
struct hkAabb {
    hkVector4 min, max;
};
struct hkShape;
struct hkPhantomOverlapListener;
struct hkPropertyValue {
    unsigned __int64 value;
    hkPropertyValue(unsigned v) : value(v) {}
};
struct hkPhantom {
    virtual ~hkPhantom();
    unsigned short size, refs;
    static void* operator new(unsigned n) {
        hkPhantom* p = (hkPhantom*)hkMemory::getInstance()->allocateChunk(n, 0x2f);
        p->size = (unsigned short)n;
        return p;
    }
    static void operator delete(void*);
    void addProperty(unsigned, hkPropertyValue);
    void addOverlapListener(hkPhantomOverlapListener*);
};
struct CustomCachingShapePhantom : hkPhantom {
    char data[0x140 - 8];
    CustomCachingShapePhantom(hkShape*, const hkTransform&, unsigned);
};
struct hkAabbPhantom : hkPhantom {
    char data[0xa0 - 8];
    hkAabbPhantom(const hkAabb&, unsigned);
};
struct CustomAabbPhantom : hkAabbPhantom {
    CustomAabbPhantom(const hkAabb& box, unsigned info) : hkAabbPhantom(box, info) {}
};

struct Settings {
    char pad[0x58];
    Vec3 min, max;
    unsigned layer;
    char pad74[0xac - 0x74];
    hkShape* shape;
    int unused;
    bool enabled;
};
struct Handle {
    char pad[0x70 - 0x1c];
    Settings* Lookup();
};
struct Finder {
    int index;
    Finder() {}
    int Find(int, int);
};
struct Context {
    int data[3], depth;
};
void Struct_CopyWithZeroTail(hkVector4&, const Vec3&);
extern int g_table;
extern hkPhantomOverlapListener* g_listener;

namespace sr {
struct Component {
    char pad[4];
    unsigned short id;
    unsigned short GetId() const { return id; }
    char pad6[0x1c - 6];
    Handle handle;
    void vf01(int, int, Context*);
};
struct Phenomena : Component {
    hkPhantom* phantom;
    unsigned filter;
    bool enabled, useBounds;
    void vf01(int, int, Context*);
};

// FUNCTION: 008835f0
void Phenomena::vf01(int a, int key, Context* ctx) {
    Component::vf01(a, Finder().Find(key, g_table), ctx);
    if (ctx->depth <= 0) {
        Settings* s = handle.Lookup();
        if (s->layer != 0x1f) {
            if (s->shape) {
                filter = ((unsigned)GetId() << 16) | s->layer;
                hkTransform transform;
                transform.setIdentity();
                phantom = new CustomCachingShapePhantom(s->shape, transform, filter);
            } else {
                useBounds = true;
                hkAabb bounds;
                Struct_CopyWithZeroTail(bounds.min, s->min);
                Struct_CopyWithZeroTail(bounds.max, s->max);
                filter = ((unsigned)GetId() << 16) | s->layer;
                phantom = new CustomAabbPhantom(bounds, filter);
            }
            hkPropertyValue owner((unsigned)this);
            phantom->addProperty(6, owner);
            phantom->addOverlapListener(g_listener);
            hkPropertyValue active(1);
            phantom->addProperty(4, active);
        }
        enabled = s->enabled;
    }
}
}
