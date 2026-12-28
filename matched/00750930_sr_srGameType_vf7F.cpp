// STATUS: MATCH
// DOES: [Statistics] Returns the sum of three numbers (offsets 0x4b0, 0x4b4 and 0x4e8) of the statistics of a player.
// NAME: sr::srGameType::SumStatistics7F
// FUNCTION: 00750930
struct Stats {
    unsigned char pad0[0x4b0];
    int f4b0;
    int f4b4;
    unsigned char pad1[0x30];
    int f4e8;
};
struct srGameType {
    int vf7F(Stats* s);
};
int srGameType::vf7F(Stats* s) {
    return s->f4e8 + s->f4b4 + s->f4b0;
}
