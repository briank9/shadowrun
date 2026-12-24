// STATUS: MATCH
// DOES: [Weapons] Fills an order for a projectile with the weapon that fires and its carrier.
// NAME: sr::OrderFormProjectile::SetWeapon
struct Node { int pad_0; int id; };
struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Node* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Node* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Record {
  int pad_0;
  int id;
  char pad_8[0x444];
  unsigned h;   // +0x44c
};

struct Link { int v; void Set(Node* n) { if (n) v = n->id; else v = 0; } };
struct Self {
  char pad_0[0x68];
  Link f68;
  Link f6c;
  char pad_70[4];
  char f74;
  char pad_75;
  char f76;
  char f77;
  char pad_78[4];
  char f7c;
  char pad_7d[0x88 - 0x7d];
  Link f88;
  char pad_8c[0xa8 - 0x8c];
  unsigned fa8;
  void Obj_LoadFieldsFromRecord(Record* rec, char a, char b, char c, Node* n);
};

// FUNCTION: 008d1370
void Self::Obj_LoadFieldsFromRecord(Record* rec, char a, char b, char c, Node* n)
{
  f68.Set((Node*)rec);
  Node* o = Resolve(&g_HandleTable[rec->h & 0xffff], rec->h);
  f6c.Set(o);
  f76 = a;
  f77 = b;
  f7c = c;
  f74 = 0;
  f88.Set(n);
  fa8 = *(unsigned short*)&o->id;
}
