// STATUS: MATCH
// FLAGS: /Od
// DOES: [Animation] Returns flag 1 of the animations that take part in a transition at the moment.
// NAME: Anim::AnimTransition::GetFlag1
extern int g_animCallbackId;
namespace Anim {
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual bool vf15();    // 0x54
    virtual bool vf16();    // 0x58
};
struct AnimHolder {
    bool vf00_dup(int id);   // 0x4a1210
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21();
    virtual bool vf22();    // 0x88
    virtual bool vf23();    // 0x8c
};
struct AnimTransition {
    char pad_0[0x8];
    unsigned char flag8;    // 0x08
    unsigned char flag9;    // 0x09
    char pad_a[0x24 - 0xa];
    int mode;               // 0x24
    char pad_28[0x38 - 0x28];
    AnimHolder* holder;     // 0x38
    char pad_3c[4];
    AnimNode* from;         // 0x40
    AnimNode* to;           // 0x44
    bool vf15();
};
}

// FUNCTION: 004a4150
bool Anim::AnimTransition::vf15() {
    AnimNode* pFrom = from;
    AnimNode* pTo = to;
    AnimHolder* pHolder = holder;
    if (pHolder != 0 && pHolder->vf00_dup(g_animCallbackId)) {
        AnimHolder* h = pHolder;
        return h->vf22();
    }
    if (flag8) return true;
    if (pFrom != 0 && (mode == 1 || mode == 3 || mode == 2) && pFrom->vf15()) return true;
    if (pTo != 0 && (mode == 5 || mode == 2) && pTo->vf15()) return true;
    return false;
}
