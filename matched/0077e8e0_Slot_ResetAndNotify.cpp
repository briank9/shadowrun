// STATUS: MATCH
// DOES: [Magic] Empties a quick slot; a tech or magic that is in no other slot any more is switched off and gives its essence back.
// NAME: Player_ClearQuickSlot
struct Obj;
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

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Item {
  V16(a) V4(b) V4(c) V1(d0) V1(d1) V1(d2) V1(d3) V1(d4)   // 29 slots
  virtual void vf74();                                    // 0x74
  V4(e) V4(f) V4(g)                                       // 30..41
  virtual void vfA8(int);                                 // 0xa8
  int GetValue();                                         // 0x880dc0
};

struct Obj {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i) V16(j) V16(k)  // 176
  V1(l0) V1(l1)                                                                 // 178
  virtual void vf2C8(int);                                                      // 0x2c8
  Item* Find(int id);    // 0x7d5e30
  Item* Find2(int id);   // 0x7d5fb0
};

struct Slot { int a; int b; int c; int d; };

struct Owner {
  char pad_0[0x11c];
  unsigned handle;
  char pad_120[0x338 - 0x120];
  Slot slots[4];
  int Classify(int id);   // 0x77bd70
  int Role(int id);       // 0x77bdc0
  void ResetAndNotify(int i);
};

// FUNCTION: 0077e8e0
void Owner::ResetAndNotify(int i)
{
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  int a = slots[i].a;
  int b = slots[i].b;
  slots[i].a = -1;
  slots[i].b = -1;
  slots[i].c = -1;
  if (o) {
    if (a != -1 && Classify(a) == 3) {
      Item* it = o->Find(a);
      if (it) {
        it->vfA8(1);
        o->vf2C8(it->GetValue());
      }
    }
    if (b != -1 && Role(b) == 3) {
      Item* it = o->Find2(b);
      if (it)
        it->vf74();
    }
  }
  slots[i].d = 0;
}
