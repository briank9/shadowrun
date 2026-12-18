// FLAGS: /O2 /Gy /arch:SSE2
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
        if (f <= 0.0f) {
            ((VoidFn)((void**)*(void**)this)[0x1a0 / 4])(this);
        }
    }
}
