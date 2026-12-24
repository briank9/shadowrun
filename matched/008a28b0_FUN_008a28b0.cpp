// STATUS: MATCH
// DOES: [Bots] Sets the number of wishes in a list of what a bot likes to buy; new ones start empty.
// NAME: LoadOutEntries_SetCount_008a28b0
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair(const Pair& other) : a(other.a), b(other.b) {}
};
extern Pair g_defaultPair;

struct Entry {
    float value;
    int limit;
    int flags;
    int pad;
    Pair pair;
    float weight;
    int index;
    Entry() {
        value = 0.0f;
        flags = 0;
        limit = 9999;
        pair.a = g_defaultPair.a;
        pair.b = g_defaultPair.b;
        weight = 0.0f;
        index = 0;
    }
};

struct Vector {
    void Resize(unsigned count, Entry value);
    void Resize(unsigned count);
};

// FUNCTION: 008a28b0
void Vector::Resize(unsigned count) {
    Resize(count, Entry());
}
