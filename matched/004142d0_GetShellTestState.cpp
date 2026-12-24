// STATUS: MATCH
// DOES: [Menus] Starts the sound "shell_test" of the menus when it is not playing yet.
// NAME: Menu_StartShellSound
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct X { int pad; unsigned id; };
struct Mgr { X* Find(const char* s, int k); };
extern Mgr* g_1279030;
extern unsigned g_11e18b4;
extern const char s_f0cdfc[];
// FUNCTION: 004142d0
bool GetShellTestState()
{
  unsigned* ph = &g_11e18b4;
  if (!Resolve(&g_HandleTable[*ph & 0xffff], *ph) && g_1279030) {
    X* x = g_1279030->Find(s_f0cdfc, 0);
    if (x) g_11e18b4 = x->id;
    else g_11e18b4 = 0;
    return true;
  }
  return false;
}
