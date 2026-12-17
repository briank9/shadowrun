// STATUS: MATCH
struct Pair {
    int a;
    int b;
};

struct Obj {
    char pad[0x10];
    Pair p;
    void Set(const Pair& v);
};

// FUNCTION: 007894a0
void Obj::Set(const Pair& v) {
    p = v;
}
