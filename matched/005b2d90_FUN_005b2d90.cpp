// STATUS: MATCH
// NAME: CinemaActions_IsEarlier
// DOES: [AI] Compares two actions of a cut scene for sorting: returns whether the time of the first (offset 0x4c) is earlier than that of the second.
struct Rec_005b2d90 {
    char pad_0[0x4c];
    float v;
};
// FUNCTION: 005b2d90
int FUN_005b2d90(Rec_005b2d90* a, Rec_005b2d90* b) {
    if ((double)a->v < (double)b->v) return 1; return 0;
}
