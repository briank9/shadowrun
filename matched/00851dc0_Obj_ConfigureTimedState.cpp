// STATUS: MATCH
// DOES: [AI] Answers a call for help: sends the reserve group of an attacking team to an area.
// NAME: sr::teame_ctfAttack::StartHelp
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

struct Handle { unsigned h; Obj* Get(); };   // 0x8438e0

struct Ai {
  char pad_0[0x40];
  unsigned h;
  char pad_44[0x120 - 0x44];
  Handle ref;
  char pad_124[3];
  bool field_127;
  char pad_128[4];
  int field_12c;
  double field_130;
  bool field_138;
  char pad_139;
  bool field_13a;
  char pad_13b[0x148 - 0x13b];
  int field_148;
  void ConfigureTimedState(int unused, int a, int b, bool c);
};

// FUNCTION: 00851dc0
void Ai::ConfigureTimedState(int unused, int a, int b, bool c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->CountByFlags(1, 0)) {
    Entry* e = o->list.GetNth(2);
    e->Flush();
    e->Begin(a);
    field_12c = a;
    field_127 = ref.Get() != 0;
    field_148 = b;
    field_138 = c;
    field_13a = true;
    field_130 = g_clock->t;
  }
}
