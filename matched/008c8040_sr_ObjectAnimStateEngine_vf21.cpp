// STATUS: MATCH
// DOES: [Animation] Moves the animation of an object on to the next state and tells the object about it.
// NAME: sr::ObjectAnimStateEngine::UpdateState
struct AnimStateEngineBase {
    char vf21();
};
struct ObjHandle {
    int dummy;
};
struct LookupTable70 {
    ObjHandle* LookupByHandle_D();
};
struct ObjectAnimStateEngine {
    AnimStateEngineBase base;
    char pad_1[0x6f];
    LookupTable70 tbl70;
    int GetActiveIndex();
    char vf21();
};
// FUNCTION: 008c8040
char ObjectAnimStateEngine::vf21() {
    typedef void (__thiscall *VFn)(void*, int);
    char r = base.vf21();
    if (r != 0) {
        int idx = GetActiveIndex();
        if (idx != 0) {
            ObjHandle* o = tbl70.LookupByHandle_D();
            ((VFn)(*(void***)o)[77])(o, 1);
        }
    }
    return r;
}
