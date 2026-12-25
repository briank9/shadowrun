// STATUS: MATCH (24/24 bytes, VS2005)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is the first value of the object.
// FUNCTION: 0x004ab590
// FLAGS: /Od /Gy
struct ArrayRef {
  int* data;
  int GetElementPtr(int index);
};
int ArrayRef::GetElementPtr(int index) {
  return (int)(data + index);
}
