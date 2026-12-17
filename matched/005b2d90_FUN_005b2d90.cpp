// STATUS: MATCH
struct Rec_005b2d90 {
    char pad_0[0x4c];
    float v;
};
// FUNCTION: 005b2d90
int FUN_005b2d90(Rec_005b2d90* a, Rec_005b2d90* b) {
    if ((double)a->v < (double)b->v) return 1; return 0;
}
