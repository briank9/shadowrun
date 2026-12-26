// STATUS: MATCH
// DOES: [Animation] Fills 64 bytes at the object with -1, sets +0x00 to 57e0e057, sets +0x04 to 10c0c010, clears +0x28 and returns the object.
// FUNCTION: 00b46d20
void __cdecl Havok_Reserve_00a4e110(void* p, int a, int b);
struct Obj {
    unsigned w0;
    unsigned w4;
    char pad_8[0x20];
    unsigned char b28;
    Obj* Init();
};
Obj* Obj::Init() {
    Havok_Reserve_00a4e110(this, -1, 0x40);
    w0 = 0x57e0e057;
    w4 = 0x10c0c010;
    b28 = 0;
    return this;
}
