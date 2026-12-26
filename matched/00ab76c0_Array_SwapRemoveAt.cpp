// STATUS: MATCH
// DOES: [Physics] Takes a body out of the list of a physics system: gives the reference back and puts the last entry in its place.
// NAME: hkPhysicsSystem_removeRigidBody
struct Elem { void Release(); };
struct ArrayObj {
  char pad_0[8];
  Elem** data;   // +8
  int count;     // +0xc
  void SwapRemoveAt(int i);
};

// FUNCTION: 00ab76c0
void ArrayObj::SwapRemoveAt(int i) {
  Elem* e = data[i];
  e->Release();
  count = count - 1;
  data[i] = data[count];
}
