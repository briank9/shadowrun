// STATUS: MATCH
// DOES: [Loading] Tells the listener, runs the own clean-up and closes the resource package that this object keeps open.
// NAME: ResourcePackage_CloseAndNotify
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CritSec {
  char cs[0x18];
};
struct ScopedLock {
  CritSec* l;
  ScopedLock(CritSec* p) : l(p) { EnterCriticalSection(p); }
  ~ScopedLock() { LeaveCriticalSection(l); }
};

struct CallbackList {
  int pad_0;
  CritSec lock;
  void RemoveEntry(int e);
};
extern CallbackList* g_callbacks;

struct Notifier {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void Notify();
};
extern Notifier* g_notifier;

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void OnRelease();
  char pad_4[0x14c];
  int owned;
  void ReleaseOwnedObject();
};

// FUNCTION: 0070d6b0
void Owner::ReleaseOwnedObject() {
  if (owned != 0) {
    if (g_notifier) g_notifier->Notify();
    OnRelease();
    ScopedLock g(&g_callbacks->lock);
    g_callbacks->RemoveEntry(owned);
    owned = 0;
  }
}
