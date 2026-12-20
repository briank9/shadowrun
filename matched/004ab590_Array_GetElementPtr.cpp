// STATUS: MATCH (24/24 bytes, VS2005)
// FUNCTION: 0x004ab590
// FLAGS: /Od /Gy
struct ArrayRef {
  int* data;
  int GetElementPtr(int index);
};
int ArrayRef::GetElementPtr(int index) {
  return (int)(data + index);
}
