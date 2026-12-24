// STATUS: MATCH
// DOES: [Weapons] Ends the reload of the character while the transition from the reload animation runs (slot 21).
// NAME: sr::WeaponAnimTransitionState::Update
struct Tree { bool Tree_IsAncestorOf(void* other); };
struct Holder { int pad_0; Tree* tree; };
extern void* g_rootTree;

struct HObj {
    char pad_0[0xf8];
    char state;
    char State_IsBusyOrPending();
    void Obj_ResetPendingFlag();
};

struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    HObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace Anim {
struct AnimTransition {
    virtual void v0();
    char pad_4[0x1c];
    unsigned h20;       // +0x20
    char pad_24[0x10];
    int field_34;       // +0x34
    Holder* obj_38;     // +0x38
    void vf21(float t);
};
}

namespace sr {
struct WeaponAnimTransitionState : Anim::AnimTransition {
    char pad_3c[0xb0 - 0x3c];
    unsigned hb0;       // +0xb0
    void vf21(float t);
};

// FUNCTION: 008c2ab0
void WeaponAnimTransitionState::vf21(float t)
{
    HObj* a = Resolve(&g_HandleTable[hb0 & 0xffff], hb0);
    HObj* b = Resolve(&g_HandleTable[h20 & 0xffff], h20);
    if (a != 0 && b->state == a->State_IsBusyOrPending() &&
        (field_34 == 0x13 || field_34 == 0x17) &&
        (obj_38 == 0 || !obj_38->tree->Tree_IsAncestorOf(g_rootTree)))
        a->Obj_ResetPendingFlag();
    Anim::AnimTransition::vf21(t);
}
}
