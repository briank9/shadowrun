// STATUS: MATCH
// DOES: [AI] Finds a squad, a character or an area of a platoon by its path of names.
// NAME: gaia::Platoon::FindByPath
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() {}
  explicit WS(const wchar_t* p) { Assign(p); }
  WS(const WS& o) { Init(o); }
  void Init(const WS& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
  void Append(const wchar_t* p);          // 0x004010fa
  const wchar_t* c_str() const { return s; }
  void Assign(const wchar_t* p);  // 0x00467320
  bool IsBlank() const;                   // 0x00466dc0
  int Count(wchar_t c) const;             // 0x005863f0
  int FindLast(wchar_t c) const;          // 0x005863a0
};

extern wchar_t DAT_00f29dd8[];

struct Tree {
  bool IsAncestorOf(int t);               // 0x00488ca0
};
extern int DAT_01279cbc;
struct Node {
  char pad_0[8];
  Tree* tree;                             // +0x8
  Node* FindBySuffix(WS* s);              // 0x005a6300
};
struct Named {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WS* Name();                     // +0x20
};
struct Slot {
  Named* Resolve();                       // 0x00591020
};

struct Registry {
  Node* LockedFindHandle(WS* s, int f);   // 0x004b7160
};
extern Registry* DAT_01277b18;

struct PathRoot {
  virtual void vf00();
  char pad_4[0xb8];
  Slot slot;                              // +0xbc
  char pad_c0[0xa8];
  WS name;                                // +0x168
  Node* Resolve(const WS& path);
};

// FUNCTION: 005a27e0
Node* PathRoot::Resolve(const WS& path)
{
  if (path.IsBlank())
    return (Node*)this;
  int n = path.Count(L'\\');
  WS s;
  s.Init(name);
  s.Append(DAT_00f29dd8);
  s.Append(path.c_str());
  Node* r;
  if (n == 1) {
    int i = s.FindLast(L'\\');
    WS t(s.s);
    t.s[i] = 0;
    Node* h = DAT_01277b18->LockedFindHandle(&t, 0);
    r = h->FindBySuffix(&s);
  } else {
    WS t(*slot.Resolve()->Name());
    t.Append(DAT_00f29dd8);
    t.Append(path.c_str());
    r = DAT_01277b18->LockedFindHandle(&t, 0);
    if (r && !r->tree->IsAncestorOf(DAT_01279cbc))
      r = DAT_01277b18->LockedFindHandle(&s, 0);
  }
  return r;
}
