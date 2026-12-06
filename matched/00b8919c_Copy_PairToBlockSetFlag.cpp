// FLAGS: /O1 /Gy
// STATUS: MATCH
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
