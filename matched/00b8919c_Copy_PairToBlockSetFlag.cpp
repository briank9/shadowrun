// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Copies 8 bytes from +0x0c to +0x00 of the object at +0x10 of the argument, sets +0x08 of the argument to 1 and returns 0; used by Obj_HandleStateMsg.
// FUNCTION: 00b8919c
struct Blk {
    int pad_0[2];
    int flag;
    int pad_1;
    float* out;
};
struct Src {
    char pad_0[0xc];
    float x;
    float y;
    int Copy_PairToBlockSetFlag(Blk* b);
};
int Src::Copy_PairToBlockSetFlag(Blk* b) {
    float fx = x;
    float* o = b->out;
    o[0] = fx;
    o[1] = y;
    b->flag = 1;
    return 0;
}
