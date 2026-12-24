// STATUS: MATCH
// DOES: [Audio] Runs at the end of a sound: plays the next one of its list or cleans up.
// NAME: Adept::WSoundManager::OnSoundEnd
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct AkCustomParamType;
typedef void (*AkCallbackFunc)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long);
namespace AK { namespace SoundEngine {
unsigned long PostEvent(const wchar_t* name, unsigned long obj, unsigned long flags, AkCallbackFunc cb, void* cookie, AkCustomParamType* custom);
} }

int __cdecl Str_FormatW(wchar_t* buf, int n, const wchar_t* fmt, ...);

struct PlayIter {
  const wchar_t* NextIndexed();                                   // 0x4e5080
  void SetStopEventName(const wchar_t* name, unsigned long obj);  // 0x4e5240
};

struct PendingMap { void Insert(PlayIter* it); };  // 0x4e1420

struct Audio {
  char pad_0[0x8c];
  unsigned long count;   // 0x8c
  char pad_90[0xac - 0x90];
  PendingMap pending;    // 0xac
  char pad_b0[0xbc - 0xb0];
  _CRITICAL_SECTION cs;  // 0xbc
  void PushBackLocked(unsigned long v);  // 0x4e0eb0
};
extern Audio* g_audio;

// FUNCTION: 004e2820
void Audio_PostPlayEvent(unsigned long type, unsigned long playingId, unsigned long eventId, unsigned long obj,
                         void* cookie, void* data, unsigned long size)
{
  Audio* au = g_audio;
  PlayIter* it = (PlayIter*)cookie;
  const wchar_t* name = it->NextIndexed();
  if (name) {
    wchar_t buf[512];
    Str_FormatW(buf, 0x1ff, L"Play_%s", name);
    buf[511] = 0;
    if (AK::SoundEngine::PostEvent(buf, obj, 1, Audio_PostPlayEvent, it, 0)) {
      it->SetStopEventName(name, obj);
      return;
    }
  }
  if (obj < au->count) au->PushBackLocked(obj);
  ScopedLock lock(&au->cs);
  au->pending.Insert(it);
}
