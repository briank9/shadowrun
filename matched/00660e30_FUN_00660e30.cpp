// STATUS: MATCH (unlisted_3913: array element address, 0x458-byte records at +0x58)
// DOES: [Containers] Returns the address of one entry of the array of 1112-byte entries at offset 0x58 of the object.
struct Rec { char pad_0[0x458]; };
struct Obj { char pad_0[0x58]; Rec items[1]; Rec* At(int i); };

// FUNCTION: 00660e30
Rec* Obj::At(int i) { return &items[i]; }
