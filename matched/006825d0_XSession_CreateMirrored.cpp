// STATUS: MATCH
// DOES: [Network] Creates an own LIVE session on this machine that copies the one of the host.
// NAME: MirroredSession::Create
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

extern LogSlot* g_mirLog;                // 0x193e1e8

extern "C" int __stdcall XSessionCreate(int flags, int user, int pub, int priv, void* nonce, void* info, void* ov, void* ph);

struct Ov {
  void* Reset();          // 0x668ef0
  int ExtError();         // 0x668f90
  void Clear();           // 0x668ee0
};

struct MirroredSession {
  bool open;
  char pad_1[3];
  int user;           // +4
  int state;          // +8
  Ov ov;              // +0xc
  char pad_d[0x30 - 0xd];
  void* handle;       // +0x30
  int pad_34;
  char nonce[8];      // +0x38
  char info[8];       // +0x40
  bool CreateMirrored(const int* pUser);
};

// FUNCTION: 006825d0
bool MirroredSession::CreateMirrored(const int* pUser)
{
  int u = *pUser;
  int err = XSessionCreate(5, u, 0x10, 0, nonce, info, ov.Reset(), &handle);
  if (err != 0x3e5) {
    LogSlot* p = g_mirLog;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = g_mirLog;
      if (p == 0) {
        static LogSlot s_slot(3, "MirroredSession");
        p = &s_slot;
        g_mirLog = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "XSessionCreate failed with error = %08x, extended error = %08x", err, ov.ExtError());
    ov.Clear();
    return false;
  }
  state = 1;
  user = *pUser;
  open = true;
  return true;
}
