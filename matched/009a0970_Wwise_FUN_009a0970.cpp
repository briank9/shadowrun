// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the number of entries of 12 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count12_009a0970
struct Elem12_009a { int a; int b; int c; };
struct Arr12_009a {
  int pad_0;
  Elem12_009a* begin;                                  // +4
  Elem12_009a* end;                                    // +8
  int Count() const;
};

// FUNCTION: 009a0970
int Arr12_009a::Count() const {
  int n = end - begin; return n;
}
