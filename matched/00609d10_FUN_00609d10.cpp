// STATUS: MATCH
// DOES: [Physics] Writes whether the first byte of the object equals the second argument to the byte at offset 0 of the first argument.
// thiscall Eq(bool* out, byte v): *out = (this->c == v).
// FUNCTION: 00609d10
struct B00609d10 {
    signed char c;
    void Eq(bool* out, unsigned char v);
};
void B00609d10::Eq(bool* out, unsigned char v) { *out = (c == v); }
