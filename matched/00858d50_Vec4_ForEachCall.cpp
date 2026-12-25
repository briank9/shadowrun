// STATUS: MATCH
// DOES: [AI] Finds the areas for all entries of the list at offset 0x2c.
struct Elem {
    void Apply(int arg);
};

struct Vec4 {
    char pad_0[0x2c];
    Elem** begin;   // +0x2c
    Elem** end;     // +0x30
    void ForEachCall(int arg);
};

// FUNCTION: 00858d50
void Vec4::ForEachCall(int arg) {
    Elem** it = begin;
    Elem** e = end;
    for (; it != e; it++) {
        (*it)->Apply(arg);
    }
}
