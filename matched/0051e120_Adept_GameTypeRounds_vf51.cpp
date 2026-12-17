// STATUS: 38.3% __thiscall vcall through cast slots; fcomp qword vs fcompi form (x87 compare shape) still differs, /G6 and /arch:IA32 are not recognised by the tool
typedef float (__thiscall *FloatFn)(void* self);
typedef void (__thiscall *VoidFn)(void* self);
struct GameTypeRounds {
    virtual void vf00() {}
    char pad0[0x57];
    char byte_5b;
    void vf51();
};
// FUNCTION: 0051e120
void GameTypeRounds::vf51() {
    if (byte_5b != 0) {
        float f = ((FloatFn)((void**)*(void**)this)[0x130 / 4])(this);
        if (0.0f < f) {
            return;
        }
        return ((VoidFn)((void**)*(void**)this)[0x1a0 / 4])(this);
    }
}
