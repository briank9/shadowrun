// STATUS: MATCH
struct Packed { unsigned v;
    Packed& Set(unsigned a, unsigned b, unsigned c); };
// FUNCTION: 00488d30
Packed& Packed::Set(unsigned a, unsigned b, unsigned c) {
    v = ((c << 8 | a) << 12) | b;
    return *this;
}
