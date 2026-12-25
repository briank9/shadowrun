// STATUS: MATCH
// DOES: [Audio] Returns whether a kind of spoken line has anything for a group of listeners: a pair of numbers or one of the two marks.
struct Pair {
    int a, b;
    bool operator!=(const Pair& other) const {
        return a != other.a || b != other.b;
    }
};
extern Pair g_unmapped;
struct Lookup {
    Pair map(int, int);
    bool first(int, int);
    bool second(int, int);
    bool pairMatchesMapped(int, int);
};

// FUNCTION: 008aeaa0
bool Lookup::pairMatchesMapped(int a, int b) {
    if (map(a, b) != g_unmapped) return true;
    if (first(a, b)) return true;
    if (second(a, b)) return true;
    return false;
}
