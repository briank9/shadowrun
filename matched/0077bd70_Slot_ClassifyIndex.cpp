// STATUS: MATCH
// DOES: [Player] Returns which of the three quick slots holds a given tech item, or 3 if none does.
struct S {
  char pad[0x338]; int a0; int b0; char pad2[0x8]; int a1; char pad3[0xc]; int a2;
  int Cls(int i);
};
// FUNCTION: 0077bd70
int S::Cls(int i) {
  if (i == -1) return 3;
  if (a0 == i) return 0;
  if (a1 == i) return 1;
  return (a2 != i) + 2;
}

