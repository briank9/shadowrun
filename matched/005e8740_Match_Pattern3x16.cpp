// STATUS: MATCH
// DOES: [AI] Returns whether two cover ratings are equal in their three numbers and all 16 entries.
struct Triplet {
    int values[3];
    bool operator!=(const Triplet&) const;
};
struct Pattern {
    int header[3];
    Triplet items[16];
    bool Match_Pattern3x16(const Pattern&) const;
};

// FUNCTION: 005e8740
bool Pattern::Match_Pattern3x16(const Pattern& other) const
{
    for (int i = 0; i < 3; ++i)
        if (header[i] != other.header[i])
            return false;
    for (int j = 0; j < 16; ++j)
        if (items[j] != other.items[j])
            return false;
    return true;
}
