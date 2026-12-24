// STATUS: MATCH
// DOES: [AI] Moves one AI character to another squad, gives him the matching new name and puts him into the right mission.
// NAME: gaia::Action_Migrate::MoveCharacter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                              // 0x11e86d8

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)s - 1; }
  WS(const WS& o) : s(o.s) { if (s != 0) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
  bool IsBlankWide() const;                    // 0x466dc0
  int Find(wchar_t c) const;                   // 0x586360
  WS& operator=(const WS& o);                  // 0x4012a8
  WS& operator+=(const wchar_t* p);            // 0x4010fa
};
extern wchar_t g_sep[];                        // 0xf29dd8

struct Obj;
struct TypeInfo { bool IsA(void* t); };        // 0x488ca0
extern void* g_type;                           // 0x1279d84
struct HRef { Obj* Resolve(); };               // 0x4dbf00
struct Holder { char pad_0[0x10]; HRef ref; Obj* Get() { return ref.Resolve(); } };

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual WS* GetName();                       // +0x20
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b(); virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w4a(); virtual void w4b(); virtual void w4c(); virtual void w4d(); virtual void w4e(); virtual void w4f(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w5a(); virtual void w5b(); virtual void w5c(); virtual void w5d(); virtual void w5e();
  virtual void Prepare(int x);                 // +0x1a0
  void* pad_4;
  TypeInfo* type;                              // +0x8
  char pad_c[0x1d8 - 0xc];
  Holder* holder;                              // +0x1d8
};

struct Named {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual WS* GetName();                       // +0x20
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b(); virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46();
  virtual void Apply(Obj* o);                  // +0x140
};

struct Table { Named* Lookup(); };             // 0x58b830
struct Node {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10();
  virtual void Process(Obj* o);                // +0x44
  char pad_4[0x34];
  Table tbl;                                   // +0x38
};

struct Pool {
  char pad_0[0x170];
  Table tbl;                                   // +0x170
  Node* FindMatchingNode(Obj* o);              // 0x51c430
};
extern Pool* g_pool;                           // 0x1279348

struct MapHolder { void SetName(Obj* o, const WS& name); };   // 0x4b8060
extern MapHolder* g_map;                       // 0x1277b18

void __stdcall Obj_ProcessWithPathSep(Obj* p, int x);

// FUNCTION: 005a96f0
void __stdcall Obj_ProcessWithPathSep(Obj* p, int x)
{
  p->Prepare(x);
  Node* n = g_pool->FindMatchingNode(p);
  if (n == 0) return;
  Named* a = n->tbl.Lookup();
  Named* b = g_pool->tbl.Lookup();
  WS name = *p->GetName();
  if (!name.IsBlankWide()) {
    int i = name.Find(L'\\');
    WS path;
    path = *b->GetName();
    path += g_sep;
    path += name.s + i + 1;
    g_map->SetName(p, path);
  }
  a->Apply(p);
  n->Process(p);
  if (p->type->IsA(g_type)) {
    Obj* r = p->holder->Get();
    if (r) n->Process(r);
  }
}
