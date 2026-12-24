// STATUS: MATCH
// DOES: [Network] The host starts a vote between two players on request, unless one is running.
// NAME: PCNetwork::GameConnection::HandleRequestVote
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

struct Pad48 { int p[0x12]; };
struct Handle { int a; int b; };
struct Obj : Pad48, Handle {};
void* Class_CreateObject238(float f, Obj* a, Obj* b, char c);

struct Time { unsigned ms; int hi; };
struct List { void Clear(); };

struct VoteMsg {
  char pad_0[0x10];
  Obj o10;
  Obj o60;
  char fb0;
};

struct GameConn {
  char pad_0[0x6f8];
  int id;
  char pad_6fc[0xf60 - 0x6fc];
  int mode;
  char pad_f64[0xf98 - 0xf64];
  List list;
  char pad_f99[0x1081 - 0xf99];
  char busy;
  bool IsReady();
  Time GetTime();
  void Owner_Send(void* msg);
  void Net_HandleRequestVote(VoteMsg* m);
};

// FUNCTION: 0068b280
void GameConn::Net_HandleRequestVote(VoteMsg* m) {
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "game-connection");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "%s: received request vote", id);
  }
  if ((mode == 0 || mode == 1) && IsReady() && !busy) {
    list.Clear();
    char c = m->fb0;
    float f = (float)((float)GetTime().ms / 1000.0);
    Owner_Send(Class_CreateObject238(f, &m->o10, &m->o60, c));
  }
}
