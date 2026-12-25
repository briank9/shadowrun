// STATUS: MATCH
// DOES: [Game modes] Returns the sum of twelve counters from the statistics of a player (from offset 0x4a0).
namespace sr {
struct Stats {
    char pad_0[0x4a0];
    unsigned int values[18];
};
struct srGameType {
    unsigned vf7D(const Stats* stats);
};

// FUNCTION: 007508a0
unsigned srGameType::vf7D(const Stats* stats)
{
    const unsigned* v = stats->values;
    return v[0] + v[1] + v[2] + v[3] + v[6] + v[7] +
           v[8] + v[9] + v[10] + v[12] + v[13] + v[17];
}
}
