// STATUS: 92.2% improved from 91.0%: named Key local fixes post-call edx/ecx; keys still eax vs ecx and Key fields loaded before sub esp (want interleaved Key(int,const int&) with keys in ecx / dest in eax)
// Connect_CollectParamValues: finds the slot of id, then resolves each key of that slot into its value list.
struct Key {
  int a, b;
  Key(int x, const int& y) : a(x), b(y) {}
  Key(const Key& o) : a(o.a), b(o.b) {}
};
struct Obj { int f0; int value; };
Obj* Lookup(Key k);              // 0x72efc0

struct KeyList { Key* keys; int n; };
struct ValList { int* vals; int count; };

struct Connect {
  char pad_0[0x1a4];
  KeyList* keyLists;             // +0x1a4
  char pad_1a8[0x1b4 - 0x1a8];
  int count;                     // +0x1b4
  char pad_1b8[4];
  ValList* valLists;             // +0x1bc
  char pad_1c0[4];
  int* ids;                      // +0x1c4
  int Find(int id) {
    for (int i = 0; i < count; i++)
      if (ids[i] == id) return i;
    return -1;
  }
  ValList* CollectParamValues(int id);
};

// FUNCTION: 0072fa80
ValList* Connect::CollectParamValues(int id) {
  ValList* r = 0;
  int i = Find(id);
  if (i != -1) {
    r = &valLists[i];
    for (int j = 0; j < valLists[i].count; j++) {
      Key* k = keyLists[i].keys;
      Key kk(k[j].a, k[j].b);
      Obj* o = Lookup(kk);
      int* d = &valLists[i].vals[j];
      if (o) *d = o->value;
      else *d = 0;
    }
  }
  return r;
}
