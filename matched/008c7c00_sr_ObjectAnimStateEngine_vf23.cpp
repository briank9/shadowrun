// STATUS: MATCH
// DOES: [Animation] Returns whether the present animation state can go on: true without one; when its flag at offset 0x2d is clear and its virtual function 11 returns at least 1, sets it to 0 and returns true; else false.
typedef float (__thiscall *FGet)(void* self);
typedef void (__thiscall *FSet)(void* self, float f, int i);

struct ObjectAnimStateEngine {
    char pad_0[0x60];
    void* field_60;
    bool vf23();
};

// FUNCTION: 008c7c00
bool ObjectAnimStateEngine::vf23() {
    void** p = (void**)field_60;
    if (p == 0) return true;
    if (*((char*)p + 0x2d) == 0) {
        float f = ((FGet)((void**)*p)[11])(p);
        if (f >= 1.0f) {
            ((FSet)((void**)*p)[12])(p, 0.0f, 0);
            return true;
        }
    }
    return false;
}
