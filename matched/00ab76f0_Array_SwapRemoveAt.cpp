// STATUS: MATCH
// DOES: [Physics] Takes a phantom out of the list of a physics system: gives the reference back and puts the last entry in its place.
// NAME: hkPhysicsSystem_removePhantom
struct Elem { void Release(); };
struct ArrayObj2 {
  char pad_0[0x2c];
  Elem** data;   // +0x2c
  int count;     // +0x30
  void SwapRemoveAt(int i);
};

// FUNCTION: 00ab76f0
void ArrayObj2::SwapRemoveAt(int i) {
  Elem* e = data[i];
  e->Release();
  count = count - 1;
  data[i] = data[count];
}
