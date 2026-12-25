// STATUS: MATCH
// DOES: [Animation] Lets the animation state add its part to a pose mix as one channel with full weight.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008c54d0
struct Obj {
    void Array_GrowAndPush(float v);
    void Obj_ClearField0x24();
};
struct AnimStateEngine {
    void vf1E(Obj* o, float f);
};
struct WeaponAnimStateEngine {
    void vf1E(Obj* o, float f);
};
void WeaponAnimStateEngine::vf1E(Obj* o, float f) {
    o->Array_GrowAndPush(f);
    ((AnimStateEngine*)this)->vf1E(o, 1.0f);
    o->Obj_ClearField0x24();
}
