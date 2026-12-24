// STATUS: MATCH
// DOES: [AI] No way to the wanted weapon: notes the time and puts the weapon on the list of those the bot cannot reach.
// NAME: sr::Bot_Weapon::OnNoPath
// sr::Bot_Weapon::vf18: resolves the owner handle (+0x20); if the owner's info block (type 6 -> +0x78,
// else +0x74) has +0xa68 set, copies owner+0x30 (double) to +0x40 as float and, if the target handle at
// +0x48 resolves, pushes it onto the owner's list (+0x1d8) and clears the target handle.
struct List;
struct Info { char pad_0[0xa68]; int fa68; };
struct Block { volatile int type; char pad_4[0x70]; Info* i74; Info* i78; };
struct Owner {
  char pad_0[0x30]; double d30; char pad_38[0x1d8 - 0x38]; List* list1d8;
  Block* GetBlock();
};
struct List { void PushBackNode(void* n); };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; void* Lookup(); };

struct Bot_Weapon {
  char pad_0[0x20];
  unsigned h20;
  char pad_24[0x40 - 0x24];
  float f40;
  int pad_44;
  Hnd target;
  int f4c;
  void vf18(int unused);
};

// FUNCTION: 00814f90
void Bot_Weapon::vf18(int unused) {
  Owner* o = Resolve(&g_HandleTable[h20 & 0xffff], h20);
  Block* b = o->GetBlock();
  Info* i;
  if (b->type == 6) i = b->i78; else i = b->i74;
  if (i->fa68 != 0) {
    f40 = (float)o->d30;
    void* n = target.Lookup();
    if (n != 0) {
      o->list1d8->PushBackNode(n);
      target.h = 0;
      f4c = 0;
    }
  }
}
