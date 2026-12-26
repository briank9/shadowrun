// STATUS: MATCH
// DOES: [Physics] Clears +0x00 of the object, sets +0x02 to 3 and clears +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18 and +0x1c.
// NAME: Havok_Obj_ClearValues_00ade0c0
struct Hdr0c0 {
    unsigned short a;
    unsigned short b;
    unsigned c4, c8, cc, d0, d4, d8, dc;
    void Reset();
};
// FUNCTION: 00ade0c0
void Hdr0c0::Reset() {
    a = 0;
    b = 3;
    c4 = 0;
    c8 = 0;
    cc = 0;
    d0 = 0;
    d4 = 0;
    d8 = 0;
    dc = 0;
}
