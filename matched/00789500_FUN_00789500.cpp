// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object (offset 0x28).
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
