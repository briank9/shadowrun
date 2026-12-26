// STATUS: MATCH
// DOES: [Physics] Starts a hull that has two points: two edges that point at each other.
// NAME: hkGeomHull_InitLine
struct E8 {
  short a;
  short b;
  short c;
  short d;
};

struct Arr8 {
  E8* data;
  int count;
  unsigned cap;
  void PushBack(const E8& e);
};

void __cdecl Buffer_GrowDoubleCopy(Arr8* b, int elemSize);   // 0xa4dc60

inline void Arr8::PushBack(const E8& e) {
  if (count == (int)(cap & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(this, 8);
  }
  data[count] = e;
  count = count + 1;
}

struct Owner {
  int vt;
  Arr8 arr;
  void Push(short a, short b);
};

// FUNCTION: 00b33dc0
void Owner::Push(short a, short b) {
  arr.count = 0;
  E8 e1;
  e1.a = a; e1.b = 1; e1.c = 1;
  E8 e2;
  e2.a = b; e2.b = 0; e2.c = 0;
  arr.PushBack(e1);
  arr.PushBack(e2);
}
