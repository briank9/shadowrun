// STATUS: MATCH
// DOES: [Network] Closes the own copy of the LIVE session.
// NAME: MirroredSession::Close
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

extern LogSlot* g_mirLog;                // 0x193e3a8

extern "C" int __stdcall XSessionDelete(void* h, void* ov);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct Pool {
  char pad_0[0x1c];
  int count;          // +0x1c
  char pad_20[0x34];
  int mode;           // +0x54
  void Clear();
  void ClearIfUsed() { if (count != 0 || mode == 1) Clear(); }
};

struct MirroredSession {
  bool open;
  char pad_1[7];
  int state;          // +8
  char pad_c[0x24];
  void* handle;       // +0x30
  char pad_34[0x4c];
  Pool pool;          // +0x80
  void CreateMirrored(int a);
  void Close();
};

// FUNCTION: 00686920
void MirroredSession::Close()
{
  if (state == 1) CreateMirrored(1);
  pool.ClearIfUsed();
  if (state == 2) {
    int err = XSessionDelete(handle, 0);
    if (err != 0) {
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
      if (p->Enabled()) Log_PrintFormatted(p, "XSessionDelete failed with error = %08x", err);
    }
    CloseHandle(handle);
  }
  state = 0;
  open = false;
}
