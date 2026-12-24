// STATUS: MATCH
// DOES: [Magic] Uses what is in a quick slot: tech, magic or a thrown item.
// NAME: Player_UseQuickSlot
struct V3 { float x, y, z; };
extern const float g_fltMax;
struct Sub { int Get(); };   // 0x6fd750
struct HandleObj {
  char pad_0[0x1c];
  Sub sub;
  void TryAction(int x, int a);          // 0x7d8410
  void TryStart(int x, int b, V3* v);    // 0x7d8700
  void TryFind(int c);                   // 0x942bc0
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Slot { int a, b, c, d; };
struct Entity {
  char pad_0[0x11c];
  unsigned h;   // +0x11c
  char pad_120[0x338 - 0x120];
  Slot slots[4];   // +0x338
  void ApplyCachedTransform(int i);
};

// FUNCTION: 0077ebe0
void Entity::ApplyCachedTransform(int i)
{
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o == 0) return;
  int x = o->sub.Get();
  if (slots[i].a != -1) {
    o->TryAction(x, slots[i].a);
    return;
  }
  if (slots[i].b != -1) {
    V3 v;
    v.x = g_fltMax; v.y = g_fltMax; v.z = g_fltMax;
    o->TryStart(x, slots[i].b, &v);
    return;
  }
  if (slots[i].c != -1)
    o->TryFind(slots[i].c);
}
