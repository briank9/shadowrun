// STATUS: MATCH
// DOES: [AI] Ends the help of the reserve group after 30 seconds or when things have changed.
// NAME: sr::teame_ctfDefend::UpdateHelp
struct Entry {
  void Flush();          // 0x846f70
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
  void TryResetAfterTimeout();
};

// FUNCTION: 00850220
void Ai::TryResetAfterTimeout()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  EntryList* l = &o->list;
  if (!o->CountByFlags(1, 0)) return;
  Entry* e = l->GetNth(2);
  if (field_bc == 0) { e->Flush(); field_b8 = false; return; }
  if (!o->CountByFlags(1, 0)) return;
  l->GetNth(0);
  if (field_b4 && !field_b1) { e->Flush(); field_b8 = false; return; }
  if (!field_b4 && field_b1) { e->Flush(); field_b8 = false; return; }
  if (field_b5) return;
  if (g_clock->t - field_c8 > 30.0) { e->Flush(); field_b8 = false; }
}
