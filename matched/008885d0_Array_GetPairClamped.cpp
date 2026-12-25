// STATUS: MATCH
// DOES: [Weapons] Returns a pair of values for a number from the list at offset 0x4f0; the last pair for higher numbers.
struct Pair {
    int a, b;
    ~Pair() {}
};
extern const Pair g_default;

struct Object {
    char pad[0x4f0];
    Pair* data;
    int count;
    Pair GetPairClamped(int index) const;
};

// FUNCTION: 008885d0
Pair Object::GetPairClamped(int index) const {
    if (!count)
        return g_default;
    if (index >= count)
        index = count - 1;
    return data[index];
}
