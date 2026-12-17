// STATUS: MATCH
struct Pair {
    int a;
    int b;
};

struct Obj {
    char pad[0x28];
    Pair p;
    void Set(const Pair& v);
};

// FUNCTION: 00789500
void Obj::Set(const Pair& v) {
    p = v;
}
