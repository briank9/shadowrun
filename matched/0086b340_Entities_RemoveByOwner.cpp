// STATUS: MATCH
// DOES: [Magic] Removes a strangle crystal and gives the held essence back when it was the last of its cast.
// NAME: sr::Strangle::RemoveCrystal
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Pts { void ClearNearPoint(void* p); };   // 0x8b64f0
extern Pts* g_pts;

struct OwnerObj {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i) V16(j) V16(k)
  virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5();
  virtual void Release(int id);   // 0x2d4
};

struct Entity {
  V16(a) V16(b) V16(c) V16(d)
  virtual void ra(); virtual void rb(); virtual void rc(); virtual void rd();
  virtual void re(); virtual void rf(); virtual void rg(); virtual void rh();
  virtual void ri();
  virtual char* GetData(void* o);   // 0x124
  char pad_4[0x60 - 4];
  unsigned h;   // +0x60
  void ClearFour();   // 0x8dd180
};

struct Rec { unsigned h; int idx; };
struct Slot { int count; int id; };
struct Node { Node* next; Node* prev; Rec* val; };

struct Entities {
  char pad_0[0x38];
  unsigned owner;      // +0x38
  char pad_3c[0xdc - 0x3c];
  Node* head;          // +0xdc
  int size;            // +0xe0
  int pad_e4;
  Slot** slots;        // +0xe8
  void RemoveByOwner(Entity* ent, bool clear);
};

// FUNCTION: 0086b340
void Entities::RemoveByOwner(Entity* ent, bool clear)
{
  if (clear) ent->ClearFour();
  for (Node* n = head->next; n != head; n = n->next) {
    Rec* r = n->val;
    if (Resolve(&g_HandleTable[r->h & 0xffff], r->h) == ent) {
      OwnerObj* o = (OwnerObj*)Resolve(&g_HandleTable[owner & 0xffff], owner);
      Slot* s = slots[r->idx];
      if (s && --s->count == 0) {
        o->Release(s->id);
        s->id = -1;
        s->count = -1;
      }
      g_pts->ClearNearPoint(ent->GetData(Resolve(&g_HandleTable[ent->h & 0xffff], ent->h)) + 0x24);
      if (n != head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        Mem_FreeOrRelease(n, g_heap);
        --size;
      }
      Mem_FreeOrRelease(r, g_heap);
      return;
    }
  }
}
