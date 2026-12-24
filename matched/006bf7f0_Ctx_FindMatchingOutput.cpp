// STATUS: MATCH
// DOES: [Effects] Picks the graphics of an effect; some materials, such as that of a surface that was hit, have their own version.
// NAME: PixelStorm::Event::Model::FindVariantElement
struct Id64 {
  unsigned __int64 v;
  bool operator!=(const Id64& o) const { return v != o.v; }
};
extern Id64 g_nullId;                    // 0x1277b08

struct OutEntry {
  char flag;                             // +0
  char pad_1[7];
  Id64 id;                               // +8
  char pad_10[0x18];
  unsigned* keys;                        // +0x28
  int nkeys;                             // +0x2c
  bool Match(unsigned key) const {
    for (int j = 0; j < nkeys; j++)
      if ((keys[j] == key || keys[j] == 0) && (flag != 0 || id != g_nullId)) return true;
    return false;
  }
};

struct OutList { OutEntry* data; int count; };

struct Ctx {
  char pad_0[0x48];
  Id64 defId;                            // +0x48
  char pad_50[0xbc - 0x50];
  OutList a;                             // +0xbc
  OutList b;                             // +0xc4
  Id64 FindMatchingOutput(unsigned h, bool useB);
};

// FUNCTION: 006bf7f0
Id64 Ctx::FindMatchingOutput(unsigned h, bool useB) {
  unsigned key = (h >> 2) & 0xffff;
  OutList* l = useB ? &b : &a;
  int n = l->count;
  int i = 0;
  if (n > 0) {
    OutEntry* e = l->data;
    do {
      for (int j = 0; j < e->nkeys; j++) {
        if ((e->keys[j] == key || e->keys[j] == 0) && (e->flag != 0 || e->id != g_nullId))
          return e->id;
      }
      i++; e++;
    } while (i < n);
  }
  return defId;
}
