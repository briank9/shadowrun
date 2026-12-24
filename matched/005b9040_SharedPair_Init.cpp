// STATUS: MATCH
// DOES: [Core] Fills a new tree entry with its neighbours, a text key and a value.
// NAME: TextTreeNode_Init_005b9040
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Reference {
    long* data;
    Reference(const Reference& other) : data(other.data) {
        if (data)
            InterlockedIncrement(data - 1);
    }
};
struct Pair {
    Reference first;
    float weight;
    Reference second;
};
struct SharedPair {
    int a, b, c;
    Pair pair;
    unsigned char flags;
    bool active;
    SharedPair(int, int, int, const Pair&, unsigned char);
};

// FUNCTION: 005b9040
SharedPair::SharedPair(int x, int y, int z, const Pair& other, unsigned char f)
    : a(x), b(y), c(z), pair(other), flags(f), active(false) {
}
