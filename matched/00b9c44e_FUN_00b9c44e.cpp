// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 16 bytes from the argument to +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b9c44e
struct Quad4 {
    unsigned int v[4];
    Quad4* FUN_00b9c44e(const Quad4* src);
};
// FUNCTION: 00b9c44e
Quad4* Quad4::FUN_00b9c44e(const Quad4* src) {
    *this = *src;
    return this;
}
