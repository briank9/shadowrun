// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008c7df0
struct Obj {
    void Array_GrowAndPush(float v);
    void Obj_ClearField0x24();
};
struct AnimStateEngine {
    void vf1E(Obj* o, float f);
};
struct ObjectAnimStateEngine {
    void vf1E(Obj* o, float f);
};
void ObjectAnimStateEngine::vf1E(Obj* o, float f) {
    o->Array_GrowAndPush(1.0f);
    ((AnimStateEngine*)this)->vf1E(o, f);
    o->Obj_ClearField0x24();
}
