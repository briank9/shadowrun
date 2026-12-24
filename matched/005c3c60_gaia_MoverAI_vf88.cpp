// STATUS: MATCH
// DOES: [AI] Gives the AI the character that it controls and enters it in the characters with an AI.
// NAME: gaia::MoverAI::SetCharacter
// gaia::MoverAI::vf88: if the target is the current one (handle at +0x1d8 node), just copy its name into +0x1d4;
// otherwise switch the node to the new target, copy the name, register it with the cinema list and refresh.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  void operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
  }
};

struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WS* GetName();
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node {
  virtual void v0(); virtual void Refresh(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void Reset(); virtual void SetTarget(Target* t);
  int pad_4[3];
  unsigned h;                                             // +0x10
};
struct Refresher { virtual void v0(); virtual void Refresh(); };
struct Cinema { void List_AppendNodeAt180(Target* t); };
extern Cinema* g_cinema;                                  // 0x1279d80

namespace gaia {
struct MoverAI {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b(); virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b(); virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b(); virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b(); virtual void s6c(); virtual void s6d(); virtual void s6e(); virtual void s6f(); virtual void s70(); virtual void s71();
  virtual void Update();                                  // slot 0x1c8
  void vf88(Target* t);
  char pad_4[0x180];
  Refresher* f184;                                        // +0x184
  char pad_188[0x1d4 - 0x188];
  WS name;                                                // +0x1d4
  Node* node;                                             // +0x1d8
};

// FUNCTION: 005c3c60
void MoverAI::vf88(Target* t) {
  unsigned* ph = &node->h;
  if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) == t) {
    name = *t->GetName();
  } else {
    node->Reset();
    node->SetTarget(t);
    name = *t->GetName();
    g_cinema->List_AppendNodeAt180(t);
    node->Refresh();
    Update();
    f184->Refresh();
  }
}
}
