// STATUS: MATCH
// DOES: [Containers] Sets the bit with the given number in the bit list at offset 4.
struct BitSet { char pad_0[4]; void Set(unsigned i); };
// FUNCTION: 0066b210
void BitSet::Set(unsigned i) {
  unsigned char* p = (unsigned char*)this + 4 + (i >> 3);
  *p |= (unsigned char)(1u << (i & 7));
}
