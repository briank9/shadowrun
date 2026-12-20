// STATUS: 44.2% (from twin 00ac1e20)
struct H { char pad_0[0x14]; H* Fn(int p); };
// FUNCTION: 00ac1f70
H* H::Fn(int p) {
  if (p) {
    char* q = (char*)this + 0x14;
    *(char*)(q + 5) = (char)(int)this - (char)(int)q;
  }
  return this;
}
