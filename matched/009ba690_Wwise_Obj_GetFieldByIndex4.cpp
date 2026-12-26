// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the running fade between two sound states for one of the four values of a sound object.
// NAME: Wwise::Node_GetStateFade

struct Extra {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
};

struct Obj {
    unsigned char pad00[0x20];
    Extra* pExtra;

    bool EnsureLazyAlloc();
    int Obj_GetFieldByIndex4(unsigned int idx);
};

// FUNCTION: 009ba690
int Obj::Obj_GetFieldByIndex4(unsigned int idx) {
    if (EnsureLazyAlloc()) {
        switch (idx) {
        case 0: return pExtra->f14;
        case 1: return pExtra->f1c;
        case 2: return pExtra->f18;
        case 3: return pExtra->f20;
        }
    }
    return 0;
}
