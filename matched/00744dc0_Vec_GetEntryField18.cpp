// STATUS: 35.3% original keeps handle ptr in esi and reloads h->idx later (ecx), array element loaded twice; ours caches idx in edx
struct Item { char pad[0x18]; int f18; };
struct Handle { unsigned idx; unsigned tag; };
struct Owner {
  char pad[0x94];
  Item** begin;
  Item** end;
  int GetField18(const Handle* h);
};

// FUNCTION: 00744dc0
int Owner::GetField18(const Handle* h) {
  Item** b;
  unsigned i;
  if ((h->idx == 0 && h->tag == 0x80000000) || (b = begin) == 0 ||
      (i = h->idx) >= (unsigned)(end - b) || b[i] == 0)
    return 0;
  return b[i]->f18;
}