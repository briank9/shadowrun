// STATUS: MATCH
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
