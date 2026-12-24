// STATUS: MATCH
// DOES: [Network] The host answers a player who wants to join: reserves places, or tells why it does not work.
// NAME: PCNetwork::GameConnection::HandleJoinReserve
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
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

__forceinline void Log4(LogSlot* p, const char* f, const char* a, unsigned b, const char* c, unsigned d)
{ Log_PrintFormatted(p, f, a, b, c, d); }

struct Sender {
  virtual int FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct UserId { int lo, hi; };
struct UserHead {
  virtual void f0();
  char name[0x44];
  UserHead() { name[0] = 0; }
};
struct UserIdent : UserHead, UserId {
  UserIdent(UserId o) { hi = o.hi; lo = o.lo; }
};

struct JoinMsg {
  char pad_0[0x18];
  Sender from;          // +0x18
  char pad_5c[0x68 - 0x5c];
  Sender owner;         // +0x68
  char pad_ac[0xb8 - 0xac];
  unsigned slots;       // +0xb8
  unsigned seq;         // +0xbc
  unsigned short check; // +0xc0
  char pad_c2[0xc8 - 0xc2];
  UserId user;          // +0xc8
};

struct Hd { int a; int b; Hd() : a(0), b(0x80000000) {} };

struct NameBuf { char name[0x40]; NameBuf() { name[0] = 0; } };
struct PortAddress : NameBuf {
  virtual void f0();
  int port;
  int f48;
  int f4c;
  PortAddress() { port = 0x80000000; f48 = 0; f4c = 0x80000000; }
};

extern int g_193e160;

struct MessengerMessage {
  virtual const char* Name();
  int id;
  Hd a;
  Hd b;
  PortAddress addr;     // +0x18
  MessengerMessage() : id(g_193e160) {}
};

struct GameJoinResponseMessage : MessengerMessage {
  unsigned result;      // +0x68
  bool ok;              // +0x6c
  unsigned seq;         // +0x70
  int pad_74;
  GameJoinResponseMessage(unsigned r, bool o, unsigned s) : result(r), ok(o), seq(s) {}
};

struct Messenger {
  bool SendAndLog(MessengerMessage* m, Sender* dest);   // 0x65fc30
};
extern Messenger g_messenger;

struct Checksum { unsigned short XorFourShorts(); };   // 0x679e10
extern Checksum* g_checksum;

extern const char* g_resultNames[];

struct Handler {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual bool IsKnown(UserIdent* id);    // +0x50
  char pad_4[0x6cc - 4];
  char f6cc;
  char pad_6cd[0x6d6 - 0x6cd];
  char f6d6;
  char pad_6d7[0xf60 - 0x6d7];
  int state;            // +0xf60
  bool StateOk() const { return state == 0 || state == 1; }
  bool IsBusy() const { return f6cc != 0 || f6d6 != 0; }
  unsigned char GetFlagAF8();                      // 0x63d190
  bool ReserveSlots(unsigned n, Sender* owner);    // 0x64a0c0
  void HandleJoinReserve(JoinMsg* m);
};

extern LogSlot* s_p;
extern LogSlot* s_p2;
// FUNCTION: 00684e90
void Handler::HandleJoinReserve(JoinMsg* m)
{
  {
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "party");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled1()) {
      unsigned seq = m->seq;
      const char* on = m->owner.Name();
      unsigned sl = m->slots;
      const char* fn = m->from.Name();
      Log_PrintFormatted(p, "Received GameJoinReserve message from %s, reserving %u slots on behalf of %s, sequence number %u",
                         fn, sl, on, seq);
    }
  }
  unsigned r;
  if (GetFlagAF8()) {
    if (StateOk()) {
      UserIdent id(m->user);
      unsigned n = m->slots;
      if (IsKnown(&id)) {
        r = 5;
      } else {
        unsigned short c = m->check;
        if (c == g_checksum->XorFourShorts()) {
        if (n != 0)
          { bool ok = ReserveSlots(n, &m->owner); r = ok == false; }
        else
          r = 0;
      } else {
        r = 2;
      }
      }
    } else {
      r = 4;
    }
  } else {
    r = 3;
  }
  {
    LogSlot* p = s_p2;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p2;
      if (p == 0) {
        static LogSlot s_slot2(1, "party");
        p = &s_slot2;
        s_p2 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Returning result of %s", g_resultNames[r]);
  }
  unsigned seq = m->seq;
  GameJoinResponseMessage resp(r, !IsBusy(), seq);
  g_messenger.SendAndLog(&resp, &m->from);
}
