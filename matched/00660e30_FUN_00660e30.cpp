// STATUS: MATCH (unlisted_3913: array element address, 0x458-byte records at +0x58)
struct Rec { char pad_0[0x458]; };
struct Obj { char pad_0[0x58]; Rec items[1]; Rec* At(int i); };

// FUNCTION: 00660e30
Rec* Obj::At(int i) { return &items[i]; }
