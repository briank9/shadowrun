// STATUS: MATCH
// DOES: [Debug] Writes the world update with a given version to the log, or an error when there is none.
// NAME: sr::WorldUpdateVersionManager::DumpContents
// World_DumpContentsForVersion (0x861630): finds the world with the given version in a list; if found, posts
// "worldupdatechange" and logs its banner, otherwise logs an outofsyncerror message (lazy LogSlot, see 0085cfd0).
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

struct EventSink { virtual void s0(); virtual void s1(); virtual void Post(const char* n, int a, int b); };
EventSink* __cdecl GetEventSink();   // 0x633280

struct World {
  char pad[0x14];
  int version;
  void LogUpdateBanner();   // 0x860dd0
};
struct Node { Node* next; Node* prev; World* val; };

struct WorldList {
  char pad[8];
  Node* head;
  void DumpContentsForVersion(int v);
};

// FUNCTION: 00861630
void WorldList::DumpContentsForVersion(int v) {
  for (Node* n = head->next; n != head; n = n->next) {
    if (n->val->version == v) {
      World* w = n->val;
      if (w) {
        GetEventSink()->Post("worldupdatechange", 0, 2);
        w->LogUpdateBanner();
        return;
      }
      break;
    }
  }
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(3, "outofsyncerror");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "Can't DumpContents on version %d", v);
}
