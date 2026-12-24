// STATUS: MATCH
// DOES: [Network] Receives changes of the world from the server and carries them out one after the other.
// NAME: Net_HandleWorldStateChanges
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Stream {
  void ReadBits(void* dst, int bits);      // 0x65d6a0
  void ReadBytes(void* dst, int bits);     // 0x65d580
};

struct Change {
  virtual void Destroy(int flags);
  virtual void v01(); virtual void v02();
  virtual void Decode(Stream* s);
  virtual void Apply();
  int pad_4;
  int seq;
};

struct ChangeType { Change* (*create)(); int a, b; };
extern ChangeType g_changeTypes[];

struct World { char pad[0xd4]; void* mode; };
extern World* g_world;
extern char g_modeA[], g_modeB[];

// FUNCTION: 0093a530
void State_ApplyChangeLogged(int, int, Stream* s) {
  World* w = g_world;
  if (w->mode != g_modeA && w->mode != g_modeB) return;
  int seq;
  s->ReadBits(&seq, 0x20);
  char tag = (char)0xaa;
  s->ReadBytes(&tag, 8);
  while (tag != (char)0xaa) {
    int id;
    s->ReadBits(&id, 0x20);
    ChangeType* t = &g_changeTypes[id];
    Change* c = t->create();
    c->Decode(s);
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldapply");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "Apply State Change: %d", seq);
    c->seq = seq;
    seq++;
    c->Apply();
    c->Destroy(1);
    tag = (char)0xaa;
    s->ReadBytes(&tag, 8);
  }
}
