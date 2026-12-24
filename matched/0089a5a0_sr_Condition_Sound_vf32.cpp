// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether a sound started by a script has ended.
// NAME: sr::Condition_Sound::Check
unsigned char __cdecl Check_SelectionEmptyByLookup(void* p);
struct CondOnScreen {
    char pad_0[0x21];
    unsigned char f21;
    char pad_22[2];
    char f24[0x44];
    char vf32();
};
struct Condition_Sound {
    CondOnScreen base;
    int f68;
    unsigned char vf32();
};
// FUNCTION: 0089a5a0
unsigned char Condition_Sound::vf32() {
    char c = base.vf32();
    if (c == 0) {
        return 0;
    }
    switch (f68) {
    case 1: {
        unsigned char b = Check_SelectionEmptyByLookup(base.f24);
        base.f21 = b;
        break;
    }
    case 2: {
        unsigned char b = Check_SelectionEmptyByLookup(base.f24);
        base.f21 = b;
        break;
    }
    }
    return base.f21;
}
