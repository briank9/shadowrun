// STATUS: MATCH
struct Obj8 {
  char pad_0[0x254];
  int a;
  int b;
  int Kind();
};

// FUNCTION: 00952b90
int Obj8::Kind() {
  if (a == 0) return 0;
  return (b != 0) + 1;
}
