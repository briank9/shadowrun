// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the number of entries in an array, the end address less the start (entries of one byte as written in the source).
// NAME: AkArray_CountBytes_00993dd0
struct E28_993 { char p[0x1c]; };
struct V993 {
  char p0[4];
  E28_993* b;
  E28_993* e;
  int Count();
};
// FUNCTION: 00993dd0
int V993::Count() {
  return (int)(e - b);
}
