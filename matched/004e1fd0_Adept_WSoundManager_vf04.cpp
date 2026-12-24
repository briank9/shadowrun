// STATUS: MATCH
// DOES: [Audio] Stops all sounds and resets the sound manager.
// NAME: Adept::WSoundManager::StopAll
struct AkCustomParamType;
namespace AK { namespace SoundEngine {
unsigned long __cdecl PostEvent(const wchar_t* ev, unsigned long obj, unsigned long flags,
    void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
    void* cookie, AkCustomParamType* p);
} }
void Audio_PostPlayEvent(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long); // 0x4e2820

struct AudioEvt { void PostEventIfValid(); };   // 0x4e5050
struct HandleEntry { AudioEvt* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline AudioEvt* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  AudioEvt* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS { char* s; WS& operator=(const wchar_t* p); };   // 0x467860

struct SoundInstance {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Release();     // 0x1c
    void SetStop(int a, int id);   // 0x4e5240
};
SoundInstance* SoundInstance_Create(int type);   // 0x4e4fd0

struct WSoundManager {
    void* vt;
    char pad_04[9];
    bool enabled;       // 0d
    char pad_0e[0x12];
    WS* names;          // 20
    int pad_24;
    unsigned* handles;  // 28
    int pad_2c;
    double time;        // 30
    char* flags;        // 38
    int pad_3c[3];
    int* a48;           // 48
    int pad_4c;
    int* a50;           // 50
    int RegisterGameObj();          // 0x4dfd00
    void ResetGameObj(int id);      // 0x4dbc00
    void UnregisterGameObj(int id); // 0x4e0eb0
    void vf04();
};

// FUNCTION: 004e1fd0
void WSoundManager::vf04()
{
    int i = 0;
    do {
        unsigned* ph = &handles[i];
        AudioEvt* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        if (o) o->PostEventIfValid();
        names[i] = L"";
        flags[i] = 0;
        a48[i] = 0;
        a50[i] = 0;
        i++;
    } while (i < 2);
    time = 0.0;
    if (!enabled) return;
    SoundInstance* inst = SoundInstance_Create(4);
    int id = RegisterGameObj();
    if (id != -1) {
        ResetGameObj(id);
        if (AK::SoundEngine::PostEvent(L"stop_all", id, 1, Audio_PostPlayEvent, inst, 0)) {
            inst->SetStop(0, id);
            return;
        }
        UnregisterGameObj(id);
    }
    inst->Release();
}
