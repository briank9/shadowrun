// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Removes an 8-byte array entry and moves the later ones forward.
// NAME: hkArray_EraseKeepOrder8_00bdc330
// Array removeAt for 8-byte elements: count drops first, then the tail shifts down one element while index < count.
struct E8 { int a; int b; };
struct Arr8 {
  E8* data;
  int count;
  void RemoveAt(int index);
};
// FUNCTION: 00bdc330
void Arr8::RemoveAt(int index) {
  --count;
  if (index >= count) return;
  for (int i = index; i < count; ++i) {
    data[i] = data[i + 1];
  }
}
