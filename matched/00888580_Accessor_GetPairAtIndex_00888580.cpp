// STATUS: MATCH
// DOES: [Weapons] Returns a pair of values for a shot number from the list at offset 0x4e8; the last pair for higher numbers.
struct Pair {
    int a, b;
    ~Pair() {}
};
extern const Pair g_default;

struct Object {
    char pad[0x4e8];
    Pair* data;
    int count;
    Pair GetPairAtIndex(int index) const;
};

// FUNCTION: 00888580
Pair Object::GetPairAtIndex(int index) const {
    if (!count)
        return g_default;
    if (index >= count)
        index = count - 1;
    return data[index];
}
