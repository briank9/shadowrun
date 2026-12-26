// STATUS: MATCH
// FUNCTION: 0x009a8740
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears +0x00 and +0x04 of the object, stores the byte at +0x08 without its low 2 bits at +0x08 and returns the object.
// NAME: Wwise_Obj_Init_009a8740

struct Obj {
    int a;
    int b;
    unsigned char flags;
    Obj();
};
Obj::Obj() : a(0), b(0) {
    flags &= ~3;
}
