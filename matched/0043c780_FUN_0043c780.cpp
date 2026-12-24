// STATUS: MATCH
// DOES: [Menus] Returns how many match types a map has.
// NAME: CPublicMatch_Preferences::GetGameTypeCount
struct Node43 {
  int a0;
  int begin;                                           // +0x04
  int end;                                             // +0x08
};
struct Lookup43 {
  char pad_0[0x10];
  Node43* Find(int* key);
};
struct Obj43 {
  char pad_0[0x20c];
  Lookup43 lk;                                         // +0x20c
  int* base;                                           // +0x21c
  char pad_220[0x60];
  unsigned char flag;                                  // +0x280
  int Count(int idx);
};

// FUNCTION: 0043c780
int Obj43::Count(int idx) {
  if (flag == 0) return 0;
  Node43* n = lk.Find(base + idx);
  int b = n->begin;
  if (b == 0) return 0;
  return (n->end - b) >> 2;
}
