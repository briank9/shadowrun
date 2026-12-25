// STATUS: MATCH
// DOES: [Core] Copies 5 values of a 20-byte record from the given record to the object and returns the object.
struct Rec_008839b0 {
    unsigned short a;
    int b;
    int c;
    unsigned char d;
    float e;
    Rec_008839b0& FUN_008839b0(const Rec_008839b0* src);
};
// FUNCTION: 008839b0
Rec_008839b0& Rec_008839b0::FUN_008839b0(const Rec_008839b0* src) {
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
    e = src->e;
    return *this;
}
