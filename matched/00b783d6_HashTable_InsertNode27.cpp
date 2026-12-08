// STATUS: 12.1% register allocation (ours keeps the node in esi, original keeps it in ecx with this in esi) and no call-then-ret shape
void Dtor_FreeMemberAndSelf(int);

struct HashTable {
  void InsertNode27(unsigned* p);
};

// FUNCTION: 00b783d6
void HashTable::InsertNode27(unsigned* p) {
  if (p[4] == 0) {
    unsigned* b = (unsigned*)this;
    b[*p % 0x1b] = p[3];
  } else {
    unsigned* n = (unsigned*)p[4];
    n[3] = p[3];
  }
  if (p[3] != 0) {
    unsigned* m = (unsigned*)p[3];
    m[4] = p[4];
  }
  Dtor_FreeMemberAndSelf(1);
}
