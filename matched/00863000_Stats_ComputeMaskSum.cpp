// STATUS: MATCH
// DOES: [Weapons] Returns all rounds left, clip and reserve together.
// NAME: sr::Ammo::GetTotalRounds
extern void __stdcall readValue(unsigned, unsigned, unsigned*);
struct Statistic {
    unsigned value;
    bool encoded;
    unsigned pad;
    unsigned low, high;
    unsigned mask;

    unsigned get() const
    {
        if (encoded) {
            unsigned result;
            readValue(low, high, &result);
            return result;
        }
        return (~value & mask) | (~mask & value);
    }
};
struct Stats {
    char pad[0x2c];
    Statistic first, second;
    unsigned computeMaskSum() const;
};

// FUNCTION: 00863000
unsigned Stats::computeMaskSum() const
{
    unsigned a = first.get();
    return a + second.get();
}
