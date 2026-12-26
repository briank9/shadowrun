// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports that a contact at a time within the step really happens and gives the bodies their push.
// NAME: hkSimpleConstraintContactMgr_confirmToi
// NOTE: J_ is a value join without code; it only steers register choice.
// FUNCTION: 00acb440

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Body {
    char pad0[8];
    void* m_world;
    char padc[4];
    char m_collidable;
    char pad11[0x97];
    char m_motionType;
    char pada9[0x12b];
    short m_numListeners;
};

struct ContactEvent {
    void* m_collidableA; // +0x00
    void* m_collidableB; // +0x04
    int m_pad8;          // +0x08
    void* m_p20;         // +0x0c
    void* m_p10;         // +0x10
    float m_arg2;        // +0x14
    float m_c;           // +0x18
    int m_z0;            // +0x1c
    int m_z1;            // +0x20
};

struct ContactMgr {
    int pad0;
    Body* m_bodyA;
    Body* m_bodyB;
    float m_c;
    char m_10[0x10];
    char m_20[0x10];
};

extern void __cdecl Obj_NotifyChildrenWithArg(void* world, ContactEvent* ev); // 0xacc870
extern void __cdecl Obj_NotifyChildrenSlot4(Body* body, ContactEvent* ev);     // 0xacc330
extern void __cdecl hk_00b194f0(void* world, ContactMgr* mgr, float arg2, void* arg3); // 0xb194f0

struct hkSimpleConstraintContactMgr {
    virtual void vf10(ContactMgr* mgr, float arg2, void* arg3);
};

static __forceinline bool isFixed(Body* b) {
    char t = (b->m_motionType);
    return t == 7 || t == 6;
}

void hkSimpleConstraintContactMgr::vf10(ContactMgr* mgr, float arg2, void* arg3) {
    ContactEvent ev;
    ev.m_arg2 = arg2;
    void* world = mgr->m_bodyA->m_world;
    ev.m_c = mgr->m_c;
    ev.m_collidableA = &mgr->m_bodyA->m_collidable;
    ev.m_collidableB = &mgr->m_bodyB->m_collidable;
    ev.m_p20 = mgr->m_20;
    ev.m_p10 = mgr->m_10;
    ev.m_z0 = 0;
    ev.m_z1 = 0;
    Obj_NotifyChildrenWithArg(world, &ev);
    if (mgr->m_bodyA->m_numListeners != 0) {
        Obj_NotifyChildrenSlot4(mgr->m_bodyA, &ev);
    }
    if (mgr->m_bodyB->m_numListeners != 0) {
        Obj_NotifyChildrenSlot4(mgr->m_bodyB, &ev);
    }
    Body* a = (mgr->m_bodyA); Body* b = J_(mgr->m_bodyB);
    if (!isFixed(a) || !isFixed(b)) {
        hk_00b194f0((world), (mgr), ev.m_arg2, (arg3));
    }
}
