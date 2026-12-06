// STATUS: 60.0% original keeps the parameter in eax (mov edx,eax; not edx; xor edx,eax) while ours reloads [esp+4] for the second xor; /O2 gives 14.8%
// FLAGS: /O1 /Gy
struct Obf {
  unsigned enc;
  void StoreEncodedValue(unsigned v);
};

// FUNCTION: 004ea950
void Obf::StoreEncodedValue(unsigned v) {
  unsigned x = v;
  unsigned y = x;
  y = ~y;
  y ^= x;
  y &= 0x55555555;
  x = ~x;
  enc = y ^ x;
}
