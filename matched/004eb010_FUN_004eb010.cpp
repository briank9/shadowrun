// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Bitset4eb0 {
  char pad_0[0x120];
  unsigned char* data;                                 // +0x120
  bool IsSet(int i);
};

// FUNCTION: 004eb010
bool Bitset4eb0::IsSet(int i) {
  unsigned m = 1u << (i & 7);
  return (data[i >> 3] & m) ? true : false;
}
