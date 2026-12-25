// STATUS: MATCH
// DOES: [AI] Marks a cell of a block as empty: clears its bit at offset 4 and sets its zone code to 0xfff.
struct Sub5415 { int d; void Fn(int a, int b); };
struct Obj5415 {
  char pad[4];
  unsigned short flags;
  char pad2[2];
  Sub5415 sub;
  void Clear(int bit);
};
// FUNCTION: 005d94c0
void Obj5415::Clear(int bit) {
  flags &= (unsigned short)~(1u << bit);
  sub.Fn(bit, 0xfff);
}
