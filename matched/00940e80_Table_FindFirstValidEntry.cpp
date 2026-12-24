// STATUS: MATCH
// DOES: [HUD] Returns the name text of the things to throw in a given group, or nothing when the character has none.
// NAME: sr::Biped::GetThrowableName
// Table_FindFirstValidEntry
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Field { int Obf_DecodeFieldValue(); };
struct Obj {
  char pad_0[0x1c];
  unsigned h;            // +0x1c
  char pad_20[0x368 - 0x20];
  Field f;               // +0x368
};
struct List { unsigned* data; int count; };

struct Table {
  char pad_0[0x86c];
  List* lists;           // +0x86c
  int count;             // +0x870
  int FindFirstValidEntry(int idx);
};

// FUNCTION: 00940e80
int Table::FindFirstValidEntry(int idx) {
  if (idx < 0 || idx >= count) return 0;
  List* l = &lists[idx];
  int c = l->count;
  for (int i = 0; i < c; i++) {
    unsigned* ph = &l->data[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) {
      Obj* r = Resolve(&g_HandleTable[o->h & 0xffff], o->h);
      return r->f.Obf_DecodeFieldValue();
    }
  }
  return 0;
}
