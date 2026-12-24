// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Game modes] Returns the team with the highest score, or nothing when there are no teams.
// NAME: Adept::GameType::GetLeadingTeam
// Pool_FindMaxPriority: walks the handle array (+0x44, count +0x48), resolves each handle through the
// global handle table and returns the object with the largest priority (+0x54).
struct Obj { char pad[0x54]; int priority; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Pool {
  char pad[0x44];
  unsigned* handles;
  int count;
  Obj* FindMaxPriority();
};

// FUNCTION: 004e7200
Obj* Pool::FindMaxPriority() {
  int n = count;
  if (n == 0) return 0;
  int best = (int)0x80000000;
  Obj* res = 0;
  for (int i = 0; i < n; i++) {
    Obj* o = Resolve(handles[i]);
    if (o != 0 && o->priority > best) {
      best = o->priority;
      res = o;
    }
  }
  return res;
}
