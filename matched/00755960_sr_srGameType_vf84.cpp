// STATUS: MATCH
// DOES: [Economy] Adds up the value of all weapons, spells and tech of a player.
// NAME: sr::srGameType::GetEquipmentValue
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Key8 {
  int lo; int hi;
  Key8() {}
  Key8(int a, int b) : lo(a), hi(b) {}
  Key8(const Key8& o) : lo(o.lo), hi(o.hi) {}
};
extern Key8 g_nullKey;   // 0x1277b08

struct Item { char pad_0[0x20]; Key8 key; };

struct Ent {
  int FindMaskedPairValue(Key8 k);          // 0x7fe4f0
};

struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x11e8cf0
struct ItemEntry { Item* obj; unsigned tag; };
extern ItemEntry g_ItemTable[];       // 0x11e8cf0

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Item* ResolveItem(ItemEntry* p, unsigned h) {
  volatile ItemEntry* q = p;
  Item* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile ItemEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Comp {
  unsigned* Table_GetSlotPtr(unsigned char idx);              // 0x93f0a0
  unsigned char Table_ReadFlagByte(int idx);                  // 0x93f4b0
  Item* ResolveIndexed2(int idx, unsigned char sub);          // 0x941a60
};
struct Hnd { unsigned h; Comp* Get(); };                      // 0x71ea70

struct Player {
  V16(a) V16(b) V16(c) V16(d) V16(e) V4(f0)               // 84 slots -> 0x150
  virtual void s150();
  virtual Key8 GetSlotKey(unsigned char i, int b);          // 0x154
  int SumActiveSlotCounts(Ent* e);                          // 0x77cf60
  char pad_4[0x11c - 4];
  Hnd hnd;                                                  // +0x11c
};

namespace sr {
struct srGameType {
  char pad_0[0x37c];
  unsigned h37c;   // +0x37c
  int vf84(Player* p);
};

// FUNCTION: 00755960
int srGameType::vf84(Player* p) {
  Ent* ent = Resolve(&g_HandleTable[h37c & 0xffff], h37c);
  if (!ent)
    return 0;
  int total = p->SumActiveSlotCounts(ent);
  Comp* c = p->hnd.Get();
  if (c) {
    for (unsigned char i = 0; i < 4; i++) {
      unsigned* ph = c->Table_GetSlotPtr(i);
      if (ph) {
        Item* o = ResolveItem(&g_ItemTable[*ph & 0xffff], *ph);
        if (o)
          total += ent->FindMaskedPairValue(o->key);
      }
    }
    for (int j = 0; j < 7; j++) {
      unsigned char n = c->Table_ReadFlagByte(j);
      for (unsigned char k = 0; k < n; k++) {
        Item* o = c->ResolveIndexed2(j, k);
        if (o)
          total += ent->FindMaskedPairValue(o->key);
      }
    }
    return total;
  }
  for (unsigned char i = 0; i < 4; i++) {
    Key8 k = p->GetSlotKey(i, 1);
    if (k.lo != g_nullKey.lo || k.hi != g_nullKey.hi)
      total += ent->FindMaskedPairValue(k);
  }
  return total;
}
}
