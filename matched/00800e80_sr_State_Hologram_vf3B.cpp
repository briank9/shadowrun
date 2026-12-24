// STATUS: MATCH
// DOES: [AI] Probably: rates how much a hologram wants to walk around: not while an opponent has only just begun to notice something.
// NAME: sr::State_Hologram::GetDesire
// FUNCTION: 00800e80
namespace sr {
struct Base {
    char pad_0[0xc];
    float field_2c;
    void* LookupByLow16B();
};

struct Obj468 {
    char pad_0[0x468];
    int f468;
};

struct State_Hologram {
    char pad_0[0x20];
    Base base;
    char pad_30[0x40 - 0x30];
    int field_40;
    float vf3B();
};
}

float sr::State_Hologram::vf3B() {
    if (field_40 == 0) {
        void* p = base.LookupByLow16B();
        int r = ((int (__thiscall*)(void*, int))(*(void***)p)[0x93])(p, 1);
        if (r == 0 || ((sr::Obj468*)r)->f468 >= 3) {
            return 1.0f;
        }
        return 0.0f;
    }
    return base.field_2c;
}
