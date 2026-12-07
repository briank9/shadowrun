// STATUS: MATCH
typedef void (__thiscall *VFn0)(void*);

namespace gaia {
struct Encounter {
    char pad_0[0x100];
    void** vec_begin;
    void** vec_end;
    void vf70();
};
}

// FUNCTION: 005c88c0
void gaia::Encounter::vf70() {
    void** it = vec_begin;
    while (it != vec_end) {
        void* obj = *it;
        void** vt = *(void***)obj;
        ((VFn0)vt[0xe0 / 4])(obj);
        it++;
    }
}
