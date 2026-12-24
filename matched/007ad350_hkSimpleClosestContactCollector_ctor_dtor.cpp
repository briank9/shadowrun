// STATUS: MATCH
// DOES: [Physics] Tests whether a character can stand at a position: moves its collision phantom there, asks for contacts, checks the AI map and the level bounds, and reports the new place to the character when it is free.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_hkRealMax;                         // 0xf2a7a4
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Transform {
    float rot[9];
    Vec3 pos;
    int flags;                                          // +0x30, not copied
    void SetPos(const Vec3& p) { pos = p; }
    Transform(const Transform& o);                      // 0x4ceb80
};
void ToVec4(Vec4*, const Vec3*);                        // 0x609fd0
void FromVec4(Vec3*, const Vec4*);                      // 0x609fb0
struct Lock {
    int cs[6];
    int count;                                          // +0x18
    void EnterWrite();                                  // 0xbbb660
    void LeaveWrite();                                  // 0xbbb6a0
};
struct World {
    char pad0[0x130];
    Lock lock;                                          // +0x130
};
extern World* g_world;                                  // 0x12790c4
struct WriteGuard {
    WriteGuard() { g_world->lock.EnterWrite(); }
    ~WriteGuard() { World* w = g_world; int n = w->lock.count; if (n == 1) w->lock.LeaveWrite(); else w->lock.LeaveWrite(); }
};
struct hkBool { char value; hkBool() {} hkBool(bool b) : value(b) {} operator bool() const { return value != 0; } };
struct hkCdPointCollector {
    float m_earlyOutDistance;
    virtual ~hkCdPointCollector() {}
};
struct hkSimpleClosestContactCollector : hkCdPointCollector {
    hkBool m_hasHit;
    char pad_9, pad_a, pad_b; int pad_c;
    Vec4 m_position;
    Vec4 m_separatingNormal;                            // distance in the last component
    hkSimpleClosestContactCollector() { m_hasHit = false; m_separatingNormal.w = g_hkRealMax; m_earlyOutDistance = g_hkRealMax; }
    virtual ~hkSimpleClosestContactCollector() {}
};
struct hkShapePhantom {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void getPenetrations(hkCdPointCollector& c); // +0x34
};
struct CharacterProxy {
    const Vec4& GetPosition();                          // 0xb58fb0
    const Vec4& GetLinearVelocity();                    // 0xb58ff0
    void SetPosition(const Vec4&);                      // 0xb58fc0
    void SetLinearVelocity(const Vec4&);                // 0xb59000
};
struct Controller {
    char pad0[0x18];
    hkShapePhantom* phantom;                            // +0x18
    char pad1c[0x48 - 0x1c];
    CharacterProxy* proxy;                              // +0x48
};
struct __declspec(align(8)) HandleEntry { Controller* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                     // 0x11e8cf0
__forceinline void Resolve(HandleEntry* p) {
    volatile HandleEntry* q = p;
    Controller* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
}
struct Map {
    char pad0[0x14];
    bool loaded[2];                                     // +0x14
    bool IsWalkable(const Vec3& pos, int type);         // 0x595cf0
};
struct MapHolder {
    Map* map;
    Map* M() { return map; }
    bool GetFlag(int type) {                            // 0x594550
        if (map == 0) return false;
        int idx;
        if (type == 1 || type == 4 || type == 3) idx = 1; else idx = 0;
        return map->loaded[idx];
    }
};
struct Game { char pad[0x3c0]; MapHolder* maps; MapHolder* N() { return maps; } };
extern Game* g_game;                                    // 0x1279d80
struct LevelBounds { bool Contains(Vec3 pos); };        // 0x7da630
extern LevelBounds* g_levelBounds;                      // 0x1957c54
const Vec3* GetOnes();                                  // 0x4a8ec0
struct Entity { char pad0[0x90]; Transform transform; const Transform& Get() const { return transform; } };
struct EntityRef { unsigned id; Entity* Get(); };       // 0x4ce200
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct CharacterActor {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) virtual void g0(); virtual void g1(); virtual void g2();
    virtual int GetMapLayer();                          // +0x12c
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual void MoveTo(const Transform& where, const Vec3& velocity, const Vec3& scale, int flags); // +0x13c
    char pad4[0x60 - 4];
    EntityRef entity;                                   // +0x60
    char pad64[0xf90 - 0x64];
    unsigned controller;                                // +0xf90
    bool TryStandAt(Controller* c, const Vec3& where, int* tries, bool testOnly);
};

// FUNCTION: 007ad350
bool CharacterActor::TryStandAt(Controller* c, const Vec3& where, int* tries, bool testOnly) {
    Vec3 pos(where); bool rejected = false; Resolve(&g_HandleTable[controller & 0xffff]);
    WriteGuard lock;
    Vec4 oldPos = c->proxy->GetPosition(); Vec3 oldPos3; FromVec4(&oldPos3, &oldPos);
    Vec4 oldVel = c->proxy->GetLinearVelocity();
    Vec4 newPos;
    ToVec4(&newPos, &pos);
    c->proxy->SetPosition(newPos);
    bool hit;
    {
        hkSimpleClosestContactCollector col;
        c->phantom->getPenetrations(col);
        hit = col.m_hasHit;
        c->proxy->SetPosition(oldPos);
    }
    if (!hit) {
        int type = GetMapLayer();
        if (g_game->maps->GetFlag(type) && !g_game->N()->M()->IsWalkable(pos, type)) rejected = true;
        if (!g_levelBounds->Contains(pos)) rejected = true; else if (!rejected && !testOnly) {
            Transform xf(entity.Get()->transform); xf.pos = pos;
            Vec3 vel; FromVec4(&vel, &oldVel);
            MoveTo(xf, vel, *GetOnes(), 0);
            c->proxy->SetLinearVelocity(oldVel);
        }
    }
    ++*tries;
    if (!hit && !rejected) return true; return false;
}
