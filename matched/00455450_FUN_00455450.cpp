// STATUS: 12.3% original keeps the key in ebx and reads t->base/t->count in another order
struct Ent { char pad_0[8]; unsigned int k1; unsigned int k2; char pad_10[0x280 - 0x10]; };
struct Tab {
  Ent* base;
  int count;
};
// FUNCTION: 00455450
int __cdecl Find_455450(unsigned int a, unsigned int b, Tab* t) {
  int i = 0;
  if (t->count > 0) {
    Ent* e = t->base;
    do {
      if (e->k1 == a && e->k2 == b) return i;
      e = (Ent*)((char*)e + 0x280);
      i++;
    } while (i < t->count);
  }
  return -1;
}
