// STATUS: MATCH
struct Audio {
  unsigned* Audio_FindSlotForObject(int* ref, int obj);
  bool Check_ElemCountGt3(int x);
};

// FUNCTION: 0073b8b0
bool Audio::Check_ElemCountGt3(int x) {
  unsigned* p = Audio_FindSlotForObject(&x, x);
  return *p >= 4;
}
