// STATUS: MATCH
struct ObeyTarget {
    char pad_0[0x4c];
    void* target;
};
struct MoveToObeyCommand {
    bool vf10(int unused, ObeyTarget* o);
};
// FUNCTION: 00831f80
bool MoveToObeyCommand::vf10(int unused, ObeyTarget* o) {
    void* t = o->target;
    if (t == 0) {
        return true;
    }
    typedef float (__thiscall *VFn)(void*);
    float f = ((VFn)(*(void***)t)[59])(t);
    return f == 0.0f;
}
