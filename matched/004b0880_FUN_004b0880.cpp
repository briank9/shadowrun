// STATUS: MATCH (vcall slot 0x30 on an object taken from a table, float arg then 0)
// DOES: [Animation] Moves the animation of the chosen state to a given position.
// NAME: Anim::SingleAnimation::SetPosition
typedef void (__thiscall *VF)(void*, float, int);
struct Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(float f, int b);
};
struct Mgr {
    char pad_0[0x14];
    int idx_14;
    char pad_18[0x2c - 0x18];
    Item** list_2c;
    void FUN_004b0880(float f);
};

// FUNCTION: 004b0880
void Mgr::FUN_004b0880(float f)
{
    Item* o = list_2c[idx_14];
    o->vf12(f, 0);
}
