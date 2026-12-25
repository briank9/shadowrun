// STATUS: MATCH
// DOES: [Core] Builds the handle of an object from its parts: 12 bits, 8 bits and 12 bits.
struct Packed { unsigned v;
    Packed& Set(unsigned a, unsigned b, unsigned c); };
// FUNCTION: 00488d30
Packed& Packed::Set(unsigned a, unsigned b, unsigned c) {
    v = ((c << 8 | a) << 12) | b;
    return *this;
}
