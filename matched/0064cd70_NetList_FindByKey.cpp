// STATUS: MATCH
// DOES: [Network] Finds a player of a session by his number.
// NAME: Netlib::DyconetConnection::FindUserByIndex
struct Entry { char pad[0x50]; int id; };
struct Key { char pad[0x44]; int id; };
struct LNode { char pad[0x50]; Entry* entry; LNode* next; };
struct Sub { char pad[0x54]; LNode* first; int x58, x5c; LNode sentinel; };
struct Holder { char pad[8]; Sub sub; };
struct Mid { int f0, f4; Holder* h; };
struct Net {
  char pad[0xe28];
  Mid* mid;
  Entry* FindByKey(Key* k);
};
// FUNCTION: 0064cd70
Entry* Net::FindByKey(Key* k) {
  Sub* h = &mid->h->sub;
  LNode* n = h->first;
  LNode* end = &h->sentinel;
  if (n != end) {
    do {
      Entry* e = n->entry;
      n = n->next;
      int* p = k ? &k->id : 0;
      if (e->id == *p) return e;
    } while (n != end);
  }
  return 0;
}



