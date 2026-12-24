// STATUS: 26.0% (left: register choice of the mask, the index and the bits pointer)
struct Bits { unsigned char* bits;
  __forceinline void Put(bool on, int id) { unsigned char m = (unsigned char)(1 << (id & 7)); if (on) bits[id >> 3] |= m; else bits[id >> 3] &= ~m; } };
struct Owner { char pad_0[0x120]; Bits b; void SetBitByte(bool set, int id); };
// FUNCTION: 004eafd0
void Owner::SetBitByte(bool set, int id) {
    b.Put(set, id);
}
