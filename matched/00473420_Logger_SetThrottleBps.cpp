// STATUS: MATCH
// DOES: [Network] Limits how fast log files are uploaded and notes the limit in the log.
// NAME: LogUpload_SetSpeedLimit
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

extern LogSlot* g_statusLog;              // 0x1268d64

struct BinaryLogger {
  virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
  virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
  virtual void f20();
  virtual void SetThrottle(int bps);
  virtual int GetThrottle();
};
extern BinaryLogger* g_binaryLogger;      // 0x1268d44

// FUNCTION: 00473420
void Logger_SetThrottleBps(int bps) {
  BinaryLogger* l = g_binaryLogger;
  if (l == 0) return;
  if (l->GetThrottle() == bps) return;
  LogSlot* p = g_statusLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_statusLog;
    if (p == 0) {
      static LogSlot s_slot(1, "game:status");
      p = &s_slot;
      g_statusLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "binary logger throttled to %dbps", bps);
  l->SetThrottle(bps);
}
