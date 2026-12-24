// STATUS: MATCH (item bound twice: SerItem(s, c->items[j], c->items[j]) -> CSE temp lea edi,[eax+ebp] + esi/edi roles fixed)
// DOES: [Files] Saves a shape made of pieces, with the textures of each piece.
// NAME: Elemental::ChunkyPrimitive::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual Stream* Write(const void* src, int n);     // slot 7 (0x1c)
};
struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};
struct Obj { char pad_0[0x10]; char data[8]; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Item {          // 0x18
  int a;               // +0
  Hnd hnd;             // +4
  char pad_8[0x10];
};
struct Chunk {         // 0x20
  Item* items;         // +0
  int count;           // +4
  short s8;            // +8
  short sa;            // +a
  int pad_c;
  char d10[8];         // +10
  int pad_18[2];
};

__forceinline void SerItem(Stream* s, Item& it, Item& it2) { s->Write(it.hnd.Get()->data, 8)->Write(&it2, 4); }
namespace Elemental {
struct IndexedPrimitive {
  void vf02(Stream* s, Rec* r);                      // 0x576790
};
struct ChunkyPrimitive : IndexedPrimitive {
  char pad_0[0x120];
  Chunk* m_chunks;     // +0x120
  int m_count;         // +0x124
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 00573820
void ChunkyPrimitive::vf02(Stream* s, Rec* r)
{
  IndexedPrimitive::vf02(s, r);
  if (r->count > 0) return;
  int n = m_count;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++) {
    Chunk* c = &m_chunks[i];
    s->Write(&c->sa, 2)->Write(&c->s8, 2);
    int cnt = c->count;
    s->Write(&cnt, 4);
    for (int j = 0; j < c->count; j++) {
      SerItem(s, c->items[j], c->items[j]);
    }
    s->Write(c->d10, 8);
  }
}
}
