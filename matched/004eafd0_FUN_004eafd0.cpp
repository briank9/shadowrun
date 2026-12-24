// STATUS: MATCH
struct Pos { int byte; unsigned char bit; Pos(int id) : byte(id >> 3), bit((unsigned char)(id & 7)) {} };
struct Owner { char pad_0[0x120]; unsigned char* bits; void SetBitByte(bool set, int id); };
// FUNCTION: 004eafd0
void Owner::SetBitByte(bool set, int id) {
    Pos p(id); const unsigned& k = (const unsigned&)p.byte; unsigned char* b = bits;
    if (set) b[k] |= 1 << p.bit; else b[k] &= ~(1 << p.bit);
}
