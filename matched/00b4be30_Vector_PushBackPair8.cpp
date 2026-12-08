// STATUS: 18.6% original saves ebx/esi/edi (args kept in callee-saved regs across the grow call); ours does not
struct Vec8 {
  int* data;
  int count;
  unsigned cap;
  void PushBackPair8(int a, int b);
};

void Buffer_GrowDoubleCopy(Vec8* self, int elemSize);

// FUNCTION: 00b4be30
void Vec8::PushBackPair8(int a, int b) {
  if (count == (int)(cap & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 8);
  }
  int n = count;
  data[2 * n] = a;
  data[2 * n + 1] = b;
  count = n + 1;
}
