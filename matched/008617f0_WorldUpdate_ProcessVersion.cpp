// STATUS: MATCH
// DOES: [Network] Reads a world version from a packet, finds the matching world update and lets it read the rest.
// NAME: sr::WorldUpdateVersionManager::Decode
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
  int Level() const { return obj->f6c; }
  bool Enabled() const {
    LogObj* o = obj;
    char enabled = o->f9;
    return (enabled || o->fa || o->fb) && level >= Level();
  }
};
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* p);
extern bool g_updatesDisabled;

struct Stream { void ReadVersion(int* v, int bits); };
struct World {
  char pad[0x14];
  int version;
  void Decode(Stream* s, int a, float average, int b);
};
struct Node { Node* next; Node* prev; World* val; };

struct WorldUpdateVersionManager {
  char pad_0[8];
  Node* head;
  char pad_c[0x58 - 0xc];
  float average;
  int pad_5c;
  double last;
  unsigned count;
  bool WorldUpdate_ProcessVersion(int, Stream* s, int a, int b);
};

// FUNCTION: 008617f0
bool WorldUpdateVersionManager::WorldUpdate_ProcessVersion(int, Stream* s, int a, int b)
{
  if (g_updatesDisabled) return false;
  if (++count > 30) {
    __int64 t = w_QueryPerformanceCounter();
    double now = Math_ScaleInt64ToFloat(&t);
    average = (float)((now - last) / (double)count);
    count = 0;
    last = now;
  }
  int version = 0;
  s->ReadVersion(&version, 16);
  for (Node* n = head->next; n != head; n = n->next) {
    if (n->val->version == version) {
      World* w = n->val;
      if (w) {
        w->Decode(s, a, average, b);
        return true;
      }
      break;
    }
  }
  {
    static LogSlot* volatile slot;
    LogSlot* log = slot;
    if (!log) {
      CritSect_EnterAddRef();
      log = slot;
      if (!log) {
        static LogSlot channel(3, "outofsyncerror");
        log = &channel;
        slot = log;
      }
      CritSection_ReleaseRef();
    }
    if (log->Enabled())
      Log_PrintFormatted(log, "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)", version);
  }
  {
    static LogSlot* volatile slot;
    LogSlot* log = slot;
    if (!log) {
      CritSect_EnterAddRef();
      log = slot;
      if (!log) {
        static LogSlot channel(3, "srGameDataPipe");
        log = &channel;
        slot = log;
      }
      CritSection_ReleaseRef();
    }
    if (log->Enabled())
      Log_PrintFormatted(log, "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)", version);
  }
  return false;
}
