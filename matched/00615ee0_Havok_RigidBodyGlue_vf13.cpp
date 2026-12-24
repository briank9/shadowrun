// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Puts a rigid body into the physics world.
// NAME: Havok::RigidBodyGlue::AddToWorld

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Mat48 {
    float r[9];
    Vec3 t; // +0x24
};
struct Quat {
    float x, y, z, w;
    void FromMat(const Mat48* m); // 0x468cc0
};
struct GameObj {
    char pad[0x90];
    Mat48 xf; // +0x90
};
struct __declspec(align(8)) HandleEntry {
    GameObj* obj;
    unsigned tag;
};
extern HandleEntry g_handleTable[]; // 0x11e8cf0
extern int g_1279f4c;
extern int g_1279f50;

__forceinline GameObj* Resolve(volatile HandleEntry* q, const unsigned& h) {
    GameObj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Motion {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void setLinearVelocity(const Vec4& v);  // +0x3c
    virtual void setAngularVelocity(const Vec4& v); // +0x40
};
struct RigidBody {
    char pad[0x6a];
    unsigned short m_6a;
    char pad6c[0x34];
    Motion m_motion; // +0xa0
    void setPosition(const Vec4& p);  // 0xab3530
    void setRotation(const Vec4& q);  // 0xab3560
    void activate();                  // 0xac27d0
    void setProp1(int v);             // 0xac2760
    void setProp2(int v);             // 0xac26f0
};
struct World {
    void addEntity(RigidBody* rb, int mode); // 0xaa47b0
};
struct GameWorld {
    char pad[0x154];
    World* m_world;
};
#define V4_(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_(n) V4_(n##a) V4_(n##b) V4_(n##c) V4_(n##d)
struct GameBody {
    V16_(a) V16_(b) V16_(c) V16_(d)
    virtual void f0(); virtual void f1();
    virtual const Vec3* getLinVel(); // +0x108
    virtual const Vec3* getAngVel(); // +0x10c
    char pad[0x5c];
    unsigned m_handle; // +0x60
};

void __cdecl Vec3ToVec4(Vec4* out, const Vec3* in);  // 0x609fd0
void __cdecl QuatToHkQuat(Vec4* out, const Quat* in); // 0x60a020

struct RigidBodyGlue {
    char pad[0x18];
    RigidBody* m_body;
    char m_1c;
    char pad1d;
    char m_1e;
    char pad1f;
    char m_20;
    void InitGlue(GameWorld* w, GameBody* b); // 0x619b90
    void vf13(GameWorld* w, GameBody* b);
};

// FUNCTION: 00615ee0
void RigidBodyGlue::vf13(GameWorld* w, GameBody* b) {
    if (m_20) m_1c = 0;
    InitGlue(w, b);
    GameObj* obj = Resolve(&g_handleTable[b->m_handle & 0xffff], b->m_handle);
    const Mat48* m = &obj->xf;
    Vec3 pos = m->t;
    Vec4 hkPos;
    Vec3ToVec4(&hkPos, &pos);
    Quat q;
    q.FromMat(m);
    Vec4 hkRot;
    QuatToHkQuat(&hkRot, &q);
    RigidBody* body = m_body;
    body->setPosition(hkPos);
    body->setRotation(hkRot);
    Vec4 lv, av;
    const Vec3* linVel = b->getLinVel();
    Vec3ToVec4(&lv, linVel);
    Vec3ToVec4(&av, b->getAngVel());
    body->activate();
    body->m_motion.setLinearVelocity(lv);
    body->activate();
    body->m_motion.setAngularVelocity(av);
    w->m_world->addEntity(body, 1);
    if (m_1e) {
        body->setProp1(g_1279f4c);
        body->m_6a = 0;
        body->setProp2(g_1279f50);
    }
}
