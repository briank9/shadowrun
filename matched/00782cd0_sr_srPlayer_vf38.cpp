// STATUS: MATCH
// DOES: [Player] Creates the body of a player at the standard place and puts it into the world.
// NAME: sr::srPlayer::CreateCharacter
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;

struct StrBuf {
    char* s;
    ~StrBuf();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
    StrBuf* p;
    int cap;
    ~MsgArray() { if (p) delete[] p; }
};
struct ErrorLog {
    MsgArray msgs;
    int count;
    char buf[0x6608];
    ErrorLog();
    virtual ~ErrorLog() {}
    void Spew();
};

extern const float g_zeroF;
extern const float g_oneF;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Transform {
    float m[9];
    Vec3 position;
    Transform() {
        float z = g_zeroF;
        float o = g_oneF;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        position.x = z; position.y = z; position.z = z;
    }
    void SetFromEulerAngles(const Vec3&);
};

#define FOUR(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Entity {
    FOUR(s0) FOUR(s1) FOUR(s2) FOUR(s3) FOUR(s4) FOUR(s5) FOUR(s6) FOUR(s7) FOUR(s8)
    virtual void SetTransform(const Transform&);
    FOUR(s9) FOUR(s10) virtual void v45();
    virtual void SetFlags(unsigned, unsigned);
};
struct World {
    FOUR(s0) FOUR(s1) FOUR(s2) FOUR(s3) FOUR(s4) FOUR(s5) FOUR(s6) FOUR(s7)
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Add(Entity*);
};
struct App {
    char pad[0x9c];
    struct Handle { World* Get(); } world;
};
extern App* g_app;
struct Pair { int lo, hi; };
Entity* Packet_BuildAndSend(Pair*, const Transform&, unsigned, int, ErrorLog*, int, int, void*);

namespace sr {
struct srPlayer {
    char pad[0x228];
    Pair id;
    Entity* vf38(int);
};

// FUNCTION: 00782cd0
Entity* srPlayer::vf38(int)
{
    ErrorLog log;
    Transform identity;
    Entity* entity = Packet_BuildAndSend(&id, identity, ~0xc0u, 0, &log, 1, 0, 0);
    if (log.count > 0) {
        log.Spew();
        entity = 0;
    } else if (entity) {
        Transform xf;
        xf.position.x = 0.0f;
        xf.position.y = 2.0f;
        xf.position.z = 0.0f;
        xf.SetFromEulerAngles(Vec3(0.0f, 3.14159265f, 0.0f));
        entity->SetTransform(xf);
        entity->SetFlags(0, ~0x20u);
        g_app->world.Get()->Add(entity);
        entity->SetFlags(0, ~0x20u);
    }
    return entity;
}
}
