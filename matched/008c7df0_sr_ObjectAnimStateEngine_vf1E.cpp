// STATUS: MATCH
// DOES: [Animation] Adds the pose of the object to a pose tree: opens a branch with the weight 1, runs the step of the base class and closes it; virtual function 30 of sr::ObjectAnimStateEngine.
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
