// STATUS: 94.8% identity joins J_ on: name, (unsigned)e->off + base; left: 02b movzx eax, word ptr [eax + 0x12] | 24b movzx edx, word ptr [eax + 0x12]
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
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00bd9220
int* Xml::FindChildOffsetPair(int* out, int name) {
  Table* t = f4->GetField4();
  int nm = J_(name);
  int base = f0;
  out[0] = 0;
  Entry* e = t->FindEntryByNameB(nm);
  out[1] = (int)e;
  if (e != 0) out[0] = J_((unsigned)e->off + base);
  return out;
}
