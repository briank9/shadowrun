// STATUS: 91.4% call order fine; ours reads the base field (this->f0) before the name arg, the original reads name into ecx first
// FLAGS: /O2 /Gy
struct Entry {
  char pad_0[0x12];
  unsigned short off;
};
struct Table {
  Entry* FindEntryByNameB(int name);
};
struct Holder {
  Table* GetField4();
};
struct Xml {
  int f0;
  Holder* f4;
  int* FindChildOffsetPair(int* out, int name);
};
// FUNCTION: 00bd9220
int* Xml::FindChildOffsetPair(int* out, int name) {
  Table* t = f4->GetField4();
  int nm = name;
  int base = f0;
  out[0] = 0;
  Entry* e = t->FindEntryByNameB(nm);
  out[1] = (int)e;
  if (e != 0) out[0] = (unsigned)e->off + base;
  return out;
}
