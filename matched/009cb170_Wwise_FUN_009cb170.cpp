// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the number of entries of 12 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count12_009cb170
struct S12 { int a, b, c; };
struct Vec {
  int f0;
  S12* first;
  S12* last;
  int size() const;
};
// FUNCTION: 009cb170
int Vec::size() const {
  return (int)(last - first);
}
