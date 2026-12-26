// FLAGS: /O2 /Gy
// STATUS: MATCH (unlisted_5173 batch: x87 negate of 3 floats, tail call to the entry swap)
// DOES: [Physics] Turns the direction of a result around and exchanges the two bodies in the stored corner points.
// NAME: hkGskCache_flipResult_00a74bb0
struct Ent;
struct Tbl {
    char pad_0[0x10];
    float x;                                 // +0x10
    float y;                                 // +0x14
    float z;                                 // +0x18
    void SwapEntry();
    void FUN_00a74bb0();
};

// FUNCTION: 00a74bb0
void Tbl::FUN_00a74bb0()
{
    x = -x;
    y = -y;
    z = -z;
    ((Tbl*)((char*)this + 0x30))->SwapEntry();
}
