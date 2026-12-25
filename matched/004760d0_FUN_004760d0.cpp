// STATUS: MATCH
// DOES: [Core] Puts an object at the end of the queue at offset 0x1c, unless the pointer is null.
// FUNCTION: 004760d0
struct Ent4 {
    int v0;
    int v4;
};
struct Inner1c {
    void Read(int* out);
};
struct Outer1c {
    char pad_0[0x1c];
    Inner1c in;
    Outer1c* Fn(Ent4** pp);
};
Outer1c* Outer1c::Fn(Ent4** pp) {
    Ent4* e = *pp;
    if (e) {
        int t = e->v4;
        in.Read(&t);
    }
    return this;
}
