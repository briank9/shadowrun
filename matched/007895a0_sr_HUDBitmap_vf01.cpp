// STATUS: MATCH
// DOES: [HUD] Loads one HUD picture from the game data: its texture, the place and size values and the number of its colour, and asks for the texture when it is not there yet.
// NAME: sr::HUDBitmap::Load
// sr::HUDBitmap::vf01: serialize-in: base vf01, then five 8-byte reads (last one only for version >= 0x200000),
// queue the bitmap unless already loaded (key == g_nullKey), then read the trailing int.
struct Table;
extern Table* g_hudTable;                        // 0x1957920

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);                   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);             // 0x18
};
struct Ctx { char pad_0[0xc]; int count; };

struct QItem;
struct Queue { void PushWithLock(QItem* it); };  // 0x6fb7b0
extern Queue* g_hudQueue;                        // 0x1942c18

#pragma pack(push, 4)
struct Key { unsigned lo, hi; };
inline bool operator!=(const Key& a, const Key& b) { return a.lo != b.lo || a.hi != b.hi; }
extern Key g_nullKey;                            // 0x1277b08

struct QItem {
  int pad_0[2];
  Key key;                                       // +0x08 (this+0x18)
  Key f10, f18, f20, f28;                        // +0x10.. (this+0x20..)
  bool loaded;                                   // +0x30 (this+0x40)
  void SetKey(Key k) { key = k; if (!(key != g_nullKey)) loaded = true; }
};

namespace sr {
struct HUDBitmap {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);  // 0x0046d8a0
  int pad_4[3];
  QItem item;                                    // +0x10
  int pad_44;
  int f48;                                       // +0x48
};

#pragma pack(pop)
inline Key ReadKey(Stream* s) { Key k; k.lo = 0; k.hi = 0; s->Read(&k, 8); return k; }

// FUNCTION: 007895a0
void HUDBitmap::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, g_hudTable), c);
  if (c->count <= 0) {
    item.SetKey(ReadKey(s));
    Key v;
    s->Read(&v, 8);
    item.f10 = v;
    s->Read(&v, 8);
    item.f18 = v;
    s->Read(&v, 8);
    item.f20 = v;
    if ((id.v & 0xfff00000) >= 0x200000) {
      s->Read(&v, 8);
      item.f28 = v;
    }
    if (!item.loaded)
      g_hudQueue->PushWithLock(&item);
    s->Read(&f48, 4);
  }
}
}
