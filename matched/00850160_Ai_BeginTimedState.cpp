// STATUS: MATCH
// DOES: [AI] Answers a call for help: sends the reserve group of a defending team to a place.
// NAME: sr::teame_ctfDefend::StartHelp
struct Entry {
  void Flush();          // 0x846f70
  void Begin(int a);     // 0x847950
};
struct EntryList {
  Entry* GetNth(int n);  // 0x480a20
};
struct Obj {
  int CountByFlags(int a, int b);   // 0x843de0
  char pad_0[0x8c];
  EntryList list;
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

struct Clock { char pad_0[0x30]; double t; };
extern Clock* g_clock;

struct Ai {
  char pad_0[0x40];
  unsigned h;
  char pad_44[0xb1 - 0x44];
  bool field_b1;
  char pad_b2[2];
  bool field_b4;
  bool field_b5;
  char pad_b6[2];
  bool field_b8;
  char pad_b9[3];
  int field_bc;
  char pad_c0[8];
  double field_c8;
  char pad_d0[0xc];
  int field_dc;
  void BeginTimedState(int unused, int a, int b, bool c);
};

// FUNCTION: 00850160
void Ai::BeginTimedState(int unused, int a, int b, bool c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->CountByFlags(1, 0)) {
    Entry* e = o->list.GetNth(2);
    e->Flush();
    e->Begin(a);
    field_bc = a;
    field_b4 = field_b1;
    field_dc = b;
    field_b5 = c;
    field_c8 = g_clock->t;
    field_b8 = true;
  }
}
