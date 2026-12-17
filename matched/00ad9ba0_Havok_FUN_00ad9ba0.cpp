// STATUS: 93.5% only SIB operand order differs: original [eax+edx] stores, ours [edx+eax]; forceinline/ref forms tried
struct RelBuf {
  unsigned rel;
  unsigned size;
  void Push2(unsigned a, unsigned b);
};

// FUNCTION: 00ad9ba0 ?Push2@RelBuf@@QAEXII@Z
void RelBuf::Push2(unsigned a, unsigned b) {
  unsigned char* base = (unsigned char*)(rel + (unsigned)this);
  unsigned s = size;
  *(unsigned*)(base + s) = a;
  *(unsigned*)(base + s + 4) = b;
  size += 16;
}
