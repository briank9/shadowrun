// STATUS: MATCH
// DOES: [Containers] Appends an entry of 12 bytes to a list.
// NAME: hkArray_PushBack12_00b49420
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);

struct Rec12 {
  int a, b, c;
};

struct RecVector {
  Rec12* data;
  unsigned int count;
  unsigned int cap;
  void PushRecord(const Rec12& r);
};

// FUNCTION: 00b49420
void RecVector::PushRecord(const Rec12& r) {
  if (count == (cap & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(this, 12);
  }
  Rec12* p = &data[count];
  p->a = r.a;
  p->b = r.b;
  p->c = r.c;
  count = count + 1;
}
