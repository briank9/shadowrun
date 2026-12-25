// STATUS: MATCH
// DOES: [Core] Sets the values at 10 places from offset 0x64 to 0x4c of the object to zero and returns the object.
struct Obj7aada0 {
    char pad_0[0x30];
    float f30; float f34; float f38; float f3c;
    float f40; float f44; float f48; float f4c;
    char pad_50[0x64 - 0x50];
    unsigned char b64;
    unsigned char b65;
    Obj7aada0();
};

// FUNCTION: 007aada0
Obj7aada0::Obj7aada0() {
    b64 = 0;
    b65 = 0;
    f30 = 0; f34 = 0; f38 = 0; f3c = 0;
    f40 = 0; f44 = 0; f48 = 0; f4c = 0;
}
