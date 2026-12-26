// STATUS: MATCH (count-- then for loop)
// DOES: [Containers] Removes an entry from an array with 2-byte size and moves the later ones forward.
// NAME: hkSmallArray_EraseKeepOrder4_00acc0d0
// FUNCTION: 00acc0d0
struct Arr9 {
  int* data;
  unsigned short count;
  void RemoveShift(int i);
};
void Arr9::RemoveShift(int i) {
  count--;
  for (int j = i; j < (int)count; ++j) {
    data[j] = data[j + 1];
  }
}
