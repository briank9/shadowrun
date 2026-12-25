// STATUS: MATCH
// DOES: [Network] Returns whether two records of the fight state of a character differ.
struct State {
    int id;
    unsigned char flags[11];
    int differs(const State& other) const;
};

// FUNCTION: 0097c970
int State::differs(const State& other) const
{
    if (flags[1] != other.flags[1] || id != other.id ||
        flags[2] != other.flags[2] ||
        flags[3] != other.flags[3] ||
        flags[4] != other.flags[4] ||
        flags[0] != other.flags[0] ||
        flags[5] != other.flags[5] ||
        flags[6] != other.flags[6] ||
        flags[7] != other.flags[7] ||
        flags[8] != other.flags[8] ||
        flags[9] != other.flags[9] ||
        flags[10] != other.flags[10])
        return 1;
    return 0;
}
