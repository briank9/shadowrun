// STATUS: 21.2% (new file from disassembly) RigidBodyGlue sync
// FUNCTION: 00615ee0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
__declspec(align(16)) struct Vec4 {
    float x, y, z, w;
};
struct HandleEntry {
    void* ptr;
    unsigned int tag;
};
extern HandleEntry g_handleTable[1]; // 0x11e8cf0
extern int g_1279f4c;
extern int g_1279f50;

extern "C" void __cdecl Glue_619b90(void* world, void* body);
extern "C" void __cdecl Vec_609fd0(Vec4* out, const float* in);
extern "C" void __cdecl Vec_60a020(Vec4* out, const Vec4* in);

struct QuatTmp {
    char pad[16];
    void fromArray(const void* in); // 0x468cc0
};
struct hkMotion {
    virtual void v00();
    char pad[0x38];
    virtual void setLinVel(const Vec4* v); // +0x3c
    virtual void setAngVel(const Vec4* v); // +0x40
};
struct hkRigidBody {
    char pad[0x6a];
    unsigned short m_6a;
    char pad2[0x34];
    hkMotion m_motion; // +0xa0
    void setPos(const Vec4* p);
    void setRot(const Vec4* r);
    void activate();
    void setProp1(int v);
    void setProp2(int v);
};
struct hkWorld {
    void addEntity(hkRigidBody* rb, int mode); // 0xaa47b0
};
struct GameWorld {
    char pad[0x154];
    hkWorld* m_hkWorld;
};
struct GameBody {
    virtual void v00();
    char pad[0x5c];
    unsigned int m_handle; // +0x60
    const float* getLinVel(); // +0x108
    const float* getAngVel(); // +0x10c
};
struct GameObj {
    char pad[0x90];
    float m_rot[4];
    char pad2[0x14];
    float m_pos[3]; // +0xb4
};
namespace Havok {
struct RigidBodyGlue {
    char pad[0x18];
    hkRigidBody* m_rb;
    char m_1c;
    char pad1d;
    char m_1e;
    char pad1f;
    char m_20;
    virtual void vf13(GameWorld* w, GameBody* b);
};
void RigidBodyGlue::vf13(GameWorld* w, GameBody* b) {
    if (m_20) m_1c = 0;
    Glue_619b90(w, b);
    HandleEntry e = g_handleTable[b->m_handle & 0xffff];
    GameObj* obj = (e.tag == b->m_handle) ? (GameObj*)e.ptr : 0;
    float p[3];
    p[0] = obj->m_pos[0];
    p[1] = obj->m_pos[1];
    p[2] = obj->m_pos[2];
    Vec4 pos, rotOut;
    QuatTmp rotTmp;
    Vec_609fd0(&pos, p);
    rotTmp.fromArray(obj->m_rot);
    Vec_60a020(&rotOut, (const Vec4*)&rotTmp);
    hkRigidBody* rb = m_rb;
    rb->setPos(&pos);
    rb->setRot(&rotOut);
    Vec4 lv, av;
    Vec_609fd0(&lv, b->getLinVel());
    Vec_609fd0(&av, b->getAngVel());
    rb->activate();
    rb->m_motion.setLinVel(&lv);
    rb->m_motion.setAngVel(&av);
    rb->activate();
    w->m_hkWorld->addEntity(rb, 1);
    if (m_1e) {
        rb->setProp1(g_1279f4c);
        rb->m_6a = 0;
        rb->setProp2(g_1279f50);
    }
}
}
