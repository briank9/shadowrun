// STATUS: MATCH
// DOES: [Voice chat] Creates the voice chat engine of the system.
// NAME: Adept::VoiceManager::CreateEngine
// Voice_CreateXHVEngine: VoiceManager member; builds XHV_INIT_PARAMS on the stack, calls XHVCreateEngine
// (stdcall, 3 args) into this+0x2010, logs failure/success through lazily created "voice" log channels,
// then registers a notification listener.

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

struct IXHVEngine;
struct XHV_INIT_PARAMS {
  unsigned long dwMaxRemoteTalkers;
  unsigned long dwMaxLocalTalkers;
  int* localTalkerEnabledModes;
  unsigned long dwNumLocalTalkerEnabledModes;
  int* remoteTalkerEnabledModes;
  unsigned long dwNumRemoteTalkerEnabledModes;
  int bCustomVADProvider;
  int bRelaxPrivileges;
  void* pfnMicrophoneRawDataReady;
  void* hwndFocus;
};
long __stdcall XHVCreateEngine(XHV_INIT_PARAMS* p, void** thread, IXHVEngine** engine);

struct Notifier {
  void RegisterListener(int id, void (*cb)(void*), void* ctx);   // 0x6372e0
};
extern Notifier* g_notifier;   // 0x153caac
void VoiceNotifyCallback(void*);   // 0x4d8950

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  int count;
  bool CreateEngine(void* hwnd);
};

// FUNCTION: 004d9390
bool VoiceMgr::CreateEngine(void* hwnd) {
  int remoteModes[1];
  int localModes[2];
  XHV_INIT_PARAMS p = {0};

  p.dwMaxRemoteTalkers = 0xf;
  p.dwMaxLocalTalkers = count;
  localModes[0] = 1;
  localModes[1] = 2;
  remoteModes[0] = 2;
  p.localTalkerEnabledModes = localModes;
  p.dwNumLocalTalkerEnabledModes = 2;
  p.remoteTalkerEnabledModes = remoteModes;
  p.dwNumRemoteTalkerEnabledModes = 1;
  p.hwndFocus = hwnd;
  long hr = XHVCreateEngine(&p, 0, &engine);
  if (hr < 0) {
    static LogSlot* s_p;
    LogSlot* l = s_p;
    if (l == 0) {
      CritSect_EnterAddRef();
      l = s_p;
      if (l == 0) {
        static LogSlot s_slot(3, "voice");
        l = &s_slot;
        s_p = l;
      }
      CritSection_ReleaseRef();
    }
    if (l->Enabled()) Log_PrintFormatted(l, "XHVCreateEngine failed, hr=0x%x", hr);
    return false;
  }
  {
    static LogSlot* s_p;
    LogSlot* l = s_p;
    if (l == 0) {
      CritSect_EnterAddRef();
      l = s_p;
      if (l == 0) {
        static LogSlot s_slot(1, "voice");
        l = &s_slot;
        s_p = l;
      }
      CritSection_ReleaseRef();
    }
    if (l->Enabled()) Log_PrintFormatted(l, "XHVCreateEngine succeeded");
  }
  g_notifier->RegisterListener(0x11, VoiceNotifyCallback, this);
  return true;
}
