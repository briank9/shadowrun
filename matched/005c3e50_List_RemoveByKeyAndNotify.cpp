// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Makes a character the first one among the opponents that the AI knows.
// NAME: gaia::MoverAI::MoveThreatToFront
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Threat {
  char pad_0[0x1c];
  unsigned hOwner;          // +0x1c
  char pad_20[0x492 - 0x20];
  char mode;                // +0x492
  void UpdateStep();        // 0x5d1740
};

struct Unit {
  char pad_0[0x84];
  unsigned h;               // +0x84
};

struct Threats {
  char pad_0[0x228];
  std::vector<Threat*> a;   // 0x228
  std::vector<Threat*> b;   // 0x238
  void RemoveByKeyAndNotify(Unit* u, char mode, bool update);
};

// FUNCTION: 005c3e50 ?RemoveByKeyAndNotify@Threats@@QAEXPAUUnit@@D_N@Z
void Threats::RemoveByKeyAndNotify(Unit* u, char mode, bool update) {
  volatile HandleEntry* q = &g_HandleTable[u->h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = u->h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 ea = e.tag;
  unsigned __int64 eb = hh;
  if (ea != eb) return;
  Obj* const& me = *(Obj* const*)&e.obj;
  if (!me) return;
  Threat* found = 0;
  std::vector<Threat*>::iterator it;
  for (it = a.begin(); it != a.end(); ++it) {
    unsigned h = (*it)->hOwner;
    if (Resolve(&g_HandleTable[h & 0xffff], h) == me) {
      found = *it;
      a.erase(it);
      goto done;
    }
  }
  for (it = b.begin(); it != b.end(); ++it) {
    unsigned h = (*it)->hOwner;
    if (Resolve(&g_HandleTable[h & 0xffff], h) == me) {
      found = *it;
      b.erase(it);
      goto done;
    }
  }
  return;
done:
  if (found) {
    if (update) found->UpdateStep();
    found->mode = mode;
    a.insert(a.begin(), found);
  }
}
