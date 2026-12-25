// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0x10, 0, 4, 8 and 0x18 of the object to zero and returns the object.
struct Unl4757Rec {
    int m0; int m4; unsigned char m8; char pad9[7];
    double m10; int m18;
    Unl4757Rec* Reset();
};

// FUNCTION: 0097cb90
Unl4757Rec* Unl4757Rec::Reset() { m10 = 0.0; m0 = 0; m4 = 0; m8 = 0; m18 = 0; return this; }
