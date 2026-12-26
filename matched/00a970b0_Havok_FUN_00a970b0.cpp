// FUNCTION: 0x00a970b0
// STATUS: MATCH (function-local static with trivial ctor emitting guard+init, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Reflection] Changes data of Havok 4.1.0-r1 to version 4.5.0-b1: enters the new classes once and works through its table of changed classes.
// NAME: hkVersion_410r1_to_450b1_update

extern void hkRegisterOne(const void* a);
extern void hkRegisterTwo(void* a, void* b, const void* c);
extern const void* Havok_FUN_00a970b0_info;
extern const void* Havok_FUN_00a970b0_type;

struct hkOnce {
    bool m_done;
    hkOnce() {}
};

void Havok_FUN_00a970b0(void* a, void* b) {
    static hkOnce s_once;
    if (!s_once.m_done) {
        hkRegisterOne(&Havok_FUN_00a970b0_info);
        s_once.m_done = true;
    }
    hkRegisterTwo(a, b, &Havok_FUN_00a970b0_type);
}
