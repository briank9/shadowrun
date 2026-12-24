// STATUS: MATCH
// DOES: [Core] Locks a sorted tree, looks up a key and keeps the tree locked while the result is in use.
// NAME: LockedTree_FindGuard_004df3b0
struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* c);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct Sync { CS cs; long refs; };
struct Node;
struct Owner {
  char pad_0[0xc];
  Sync sync;        // +0xc
  Node** Find(Node** out, int key);
};

struct NP { Node* p; NP() : p(0) {} NP& operator=(Node* q) { p = q; return *this; } };
struct Guard {
  Owner* o;
  NP n;
  Guard(Owner* ow, int key);
};

// FUNCTION: 004df3b0 ??0Guard@@QAE@PAUOwner@@H@Z
Guard::Guard(Owner* ow, int key) {
  o = ow;
  Sync* s = &ow->sync;
  EnterCriticalSection(&s->cs);
  InterlockedIncrement(&s->refs);
  Node* it;
  n = *ow->Find(&it, key);
}

