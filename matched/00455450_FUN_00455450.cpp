// STATUS: MATCH
// DOES: [Containers] Finds the entry with the given 64-bit key at offset 8 in an array of entries of 640 bytes; returns its place or -1.
struct Ent { char pad_0[8]; unsigned __int64 key; char pad_10[0x280 - 0x10]; };
struct Tab { Ent* base; int count; };
// FUNCTION: 00455450
int __cdecl Find_455450(unsigned __int64 key, Tab* t) {
  int i = 0;
  if (t->count > 0) {
    Ent* e = t->base;
    do {
      if (e->key == key) return i;
      e = (Ent*)((char*)e + 0x280);
      i++;
    } while (i < t->count);
  }
  return -1;
}
