// STATUS: MATCH
// DOES: [Voice chat] Adds a local user to voice chat.
// NAME: Adept::VoiceManager::RegisterLocalTalker
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct IXHVEngine {
  virtual void f00(); virtual void f01(); virtual void f02();
  virtual long __stdcall StartLocalProcessingModes(int idx, int* modes, int count);
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual long __stdcall RegisterLocalTalker(int idx);
};

struct LocalUser {
  char pad_0[0xb94];
  int index;
};

struct LocalTalker {
  bool registered;
  char pad_1[0x6b];
};

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  int count;
  LocalTalker local[4];
  void Refresh();   // 0x4d7ce0
  void RegisterLocalTalker(LocalUser* user);
};

#define LOG_VOICE(level, ...) do { \
  static LogSlot* cached; \
  LogSlot* log = cached; \
  if (log == 0) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (log == 0) { \
      static LogSlot slot(level, "voice"); \
      log = &slot; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

// FUNCTION: 004d8960
void VoiceMgr::RegisterLocalTalker(LocalUser* user) {
  if (engine == 0) {
    LOG_VOICE(1, "VoiceManager::RegisterLocalTalker -- XHV engine not created");
    return;
  }

  int idx = user->index;
  LocalTalker& t = local[idx];
  if (t.registered) {
    LOG_VOICE(3, "LocalUser %d is already registered", idx);
  }
  long hr = engine->RegisterLocalTalker(idx);
  if (hr >= 0) {
    LOG_VOICE(1, "Registered local talker %d", idx);
    int mode = 2;
    hr = engine->StartLocalProcessingModes(idx, &mode, 1);
    if (hr >= 0) {
      LOG_VOICE(1, "Local processing modes %x started", mode);
    } else {
      LOG_VOICE(3, "StartLocalProcessingModes(0x%x) failed, hr=0x%x", mode, hr);
    }
    t.registered = true;
    Refresh();
  } else {
    LOG_VOICE(3, "Failed to register local talker %d; hr=0x%x", idx, hr);
  }
}
