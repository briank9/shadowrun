// STATUS: MATCH
// DOES: [Physics] Copies 8 bytes from the argument to the list entry chosen by the value at +0x04 of the object (8 bytes each, list at +0x00) and counts up the value at +0x04.
// NAME: Havok_Obj_Copy_00adc610
// Havok hkArray-like push of an 8-byte {int,int} element with no grow check: data[size] = p; ++size.
struct Pair00adc610 { int a; int b; };
struct Arr00adc610 {
  Pair00adc610* data;   // +0
  int size;             // +4
  void pushBack(const Pair00adc610& p);
};

// FUNCTION: 00adc610
void Arr00adc610::pushBack(const Pair00adc610& p) {
  Pair00adc610* d = data;
  int i = size;
  d[i].a = p.a;
  d[i].b = p.b;
  size++;
}
