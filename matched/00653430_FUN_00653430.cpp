// STATUS: MATCH
// DOES: [Network] Finds a number by its id among the properties of a search result.
// NAME: SearchResult_FindNumber
struct Ent { unsigned int key; char pad_4[4]; unsigned char flag; char pad_9[7]; unsigned int value; char pad_14[4]; };
struct Tbl {
  char pad_0[0x4c];
  unsigned int count;
  char pad_50[4];
  Ent* ents;
};
// FUNCTION: 00653430
unsigned char __stdcall Find_653430(Tbl* t, unsigned int key, unsigned int* out) {
  unsigned char found = 0;
  unsigned int i = 0;
  if (t->count > 0) {
    Ent* e = t->ents;
    do {
      if (e->key == key && e->flag == 1) {
        *out = e->value;
        found = 1;
        break;
      }
      i++;
      e++;
    } while (i < t->count);
  }
  return found;
}
