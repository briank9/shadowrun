// STATUS: MATCH
struct Pair {
    int a, b;
    ~Pair() {}
};
extern const Pair g_default;

struct Object {
    char pad[0x84c];
    Pair* data;
    int count;
    Pair GetClampedPair(int index) const;
};

// FUNCTION: 0093f5c0
Pair Object::GetClampedPair(int index) const {
    if (!count)
        return g_default;
    if (index >= count)
        index = count - 1;
    return data[index];
}
