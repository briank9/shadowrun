// STATUS: MATCH
// DOES: [Voice chat] Sends recorded voice data to other players.
// NAME: Adept::VoiceManager::SendVoiceData
#define _SECURE_SCL 0
#include <map>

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

struct IdBase { unsigned id; };
struct VoiceMsg {
  virtual void f00();
  char buf[0x40];
  unsigned id;
  VoiceMsg() {}
  void Init(unsigned i) { id = i; buf[0] = 0; }
};

struct VoiceSink {
  virtual void f00();
  virtual void AddVoiceData(unsigned who, VoiceMsg* msg, void* a, unsigned n);
};

struct Conn {
  char pad_0[0xb10];
  VoiceSink* sink;
};

struct IdPad { char pad[0x44]; };
struct IdHolder : IdPad, IdBase {};
struct User {
  char pad_0[0xc];
  IdHolder h;
};

inline const IdBase* AsId(const IdHolder* p) { return p; }

typedef std::map<Conn*, unsigned> ConnMap;



struct UserIndex {
  void AddVoiceData(const ConnMap& m, User* u, void* a, unsigned n);
};

// FUNCTION: 004d6850
void UserIndex::AddVoiceData(const ConnMap& m, User* u, void* a, unsigned n) {
  VoiceMsg msg;
  msg.Init(AsId(&u->h)->id);
  ConnMap::const_iterator e = m.end();
  for (ConnMap::const_iterator it = m.begin(); it != e; ++it) {
    Conn* c = it->first;
    VoiceSink* sk = c->sink;
    sk->AddVoiceData(it->second, &msg, a, n);
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "voice");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "AddVoiceData(0x%x, %u, ..., %u)", it->second, msg.id, n);
  }
}
