// STATUS: MATCH
// DOES: [AI] Finds a platoon, squad or character of an encounter by its path of names.
// NAME: gaia::Encounter::FindByPath
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() {}
  explicit WS(const wchar_t* p) { Assign(p); }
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

struct Node {
  Node* FindBySuffix(WS* s);              // 0x005a6300
};

struct Registry {
  Node* LockedFindHandle(WS* s, int f);   // 0x004b7160
};
extern Registry* DAT_01277b18;

struct PathRoot {
  virtual void vf00();
  char pad_4[0x164];
  WS name;                                // +0x168
  Node* Resolve(const WS& path);
};

// FUNCTION: 0059b430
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
  if (n == 2) {
    int i = s.FindLast(L'\\');
    WS t(s.s);
    t.s[i] = 0;
    Node* h = DAT_01277b18->LockedFindHandle(&t, 0);
    r = h->FindBySuffix(&s);
  } else {
    r = DAT_01277b18->LockedFindHandle(&s, 0);
  }
  return r;
}
