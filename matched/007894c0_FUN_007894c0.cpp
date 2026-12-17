// STATUS: MATCH
struct Pair {
    int a;
    int b;
};

struct Obj {
    char pad[0x18];
    Pair p;
    void Set(const Pair& v);
};

// FUNCTION: 007894c0
void Obj::Set(const Pair& v) {
    p = v;
}
