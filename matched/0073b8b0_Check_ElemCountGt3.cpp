// STATUS: MATCH
// DOES: [Network] Returns whether the slot found for a user is number 4 or more, which means that they are not signed in.
struct Audio {
  unsigned* Audio_FindSlotForObject(int* ref, int obj);
  bool Check_ElemCountGt3(int x);
};

// FUNCTION: 0073b8b0
bool Audio::Check_ElemCountGt3(int x) {
  unsigned* p = Audio_FindSlotForObject(&x, x);
  return *p >= 4;
}
