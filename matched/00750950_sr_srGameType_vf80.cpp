// STATUS: MATCH
// DOES: [Statistics] Returns the sum of three numbers (offsets 0x4d8, 0x4dc and 0x4e0) of the statistics of a player.
// NAME: sr::srGameType::SumStatistics80
// FUNCTION: 00750950
struct Stats {
    unsigned char pad0[0x4d8];
    int f4d8;
    int f4dc;
    int f4e0;
};
struct srGameType {
    int vf80(Stats* s);
};
int srGameType::vf80(Stats* s) {
    return s->f4e0 + s->f4dc + s->f4d8;
}
