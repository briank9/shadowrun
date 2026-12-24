// STATUS: MATCH
// DOES: [AI] No way to the ammunition: notes the time and puts the item on the list of those the bot cannot reach.
// NAME: sr::Bot_Ammo::OnNoPath
struct Node;
struct List {
  void PushBackNode(Node* n);
  void PushBackValueB(Node* n);
};
struct Obj {
  char pad_0[0x30];
  double t;
  char pad_38[0x1d8 - 0x38];
  List* list;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HA { unsigned h; Node* Lookup(); };
struct HB { unsigned h; Node* GetValueIfValid(); };

struct Bot_Ammo {
  virtual void v0();
  char pad_4[0x20 - 4];
  unsigned h;          // +0x20
  char pad_24[0x40 - 0x24];
  HA a;                // +0x40
  HB b;                // +0x44
  int mode;            // +0x48
  int idx;             // +0x4c
  float t;             // +0x50
  void vf18(int);
};

// FUNCTION: 00816510
void Bot_Ammo::vf18(int)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  t = (float)o->t;
  if (idx != -1) {
    Node* n = b.GetValueIfValid();
    if (n) { o->list->PushBackValueB(n); b.h = 0; }
  } else {
    Node* n = a.Lookup();
    if (n) { o->list->PushBackNode(n); a.h = 0; }
  }
}
