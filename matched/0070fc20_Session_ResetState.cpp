// STATUS: MATCH
// DOES: [Loading] Closes the open resource packages of the game when a level ends or the game shuts down; on request keeps the first ones, which every level needs, and clears the package counters.
// NAME: sr::srApplication::CloseResourcePackages
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Entry;
struct PtrArray { int count; int cap; Entry** data; };
struct Class {
  int pad_0;
  _CRITICAL_SECTION cs;                           // +0x4
  char pad_1c[0x28 - 0x1c];
  PtrArray arr;                                   // +0x28
  void RemoveCallbackEntry(Entry* e);             // 0x4838b0
};
extern Class* g_classMgr;

struct Flagged { char pad_0[0x28]; bool dirty; };
struct GameObj { char pad_0[0x34]; Flagged* f; };
extern GameObj* g_gameObj;

struct Session {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void Prepare();     // 0x94
  char pad_4[0x134 - 4];
  int f134, f138, f13c, f140, f144, f148, f14c;
  Entry* f150;
  int f154, f158, f15c, f160;
  void ResetState(bool a, bool b);
};

// FUNCTION: 0070fc20
void Session::ResetState(bool a, bool b) {
  Prepare();
  int start;
  if (a) start = 0;
  else start = f14c ? 2 : 1;
  ScopedLock lock(&g_classMgr->cs);
  PtrArray& arr = g_classMgr->arr;
  for (int i = arr.count - 1; i >= start; --i) {
    if (b || arr.data[i] != f150)
      g_classMgr->RemoveCallbackEntry(arr.data[i]);
  }
  g_gameObj->f->dirty = true;
  if (a) { f148 = 0; f14c = 0; }
  if (b) f150 = 0;
  f15c = 0;
  f154 = 0;
  f138 = 0; f13c = 0; f140 = 0; f144 = 0;
  f158 = 0;
  f134 = 0;
  f160 = 0;
}
