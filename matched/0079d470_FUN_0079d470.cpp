// STATUS: MATCH
// DOES: [Core] Copies 20 bytes from the given record to the object and returns the object.
struct FV5 {
    float a, b, c, d;
    int e;
    FV5* FUN_0079d470(const FV5* s);
};
// FUNCTION: 0079d470
FV5* FV5::FUN_0079d470(const FV5* s) {
    a = s->a;
    b = s->b;
    c = s->c;
    d = s->d;
    e = s->e;
    return this;
}
