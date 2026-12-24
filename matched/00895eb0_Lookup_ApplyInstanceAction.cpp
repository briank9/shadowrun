// STATUS: MATCH - g_NoTeam.a read into named local na (re-read after b->GetPair) fixes esi and the WString/new-temp slots
// DOES: [Combat] Starts one strike with a weapon: forgets who was hit before, reports it and plays the swing effect.
// NAME: sr::Weapon::StartStrike
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
inline void FreeHeap(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  ~WString() {
    if (s != 0) {
      if (InterlockedDecrement((long*)((char*)s - 4)) == 0)
        FreeHeap((char*)s - 4);
    }
  }
};

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct __declspec(align(16)) Mat { float m[12]; };

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int a, void* b, void* c, int d, int e, int f, int g, int h, int i);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Inst;
struct Orders {
  void Order_ResolveAndForward(int kind, Inst* who, int a, int b, int c, int d, int e, int f, int g,
                               WString* name, int h);   // 0x8ab490
};
Orders* Global_GetOrders();   // 0x8a3160

struct Info { char pad_0[0x338]; int f338; };
struct Sub1c { Info* Get(); };                     // 0x6fd750

struct Inst {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void GetMat(Mat* m);                     // +0x8c
  char pad_4[0x18];
  Sub1c sub;                                       // +0x1c
  char pad_1d[0x80 - 0x1d];
  int color;                                       // +0x80
  Pair GetPair(int i);                             // 0x93fa70
};

struct Mode {
  char pad_0[0x438];
  int mode;                                        // +0x438
  char pad_43c[0x4cf - 0x43c];
  bool flag;                                       // +0x4cf
  Pair GetPair(int i);                             // 0x8885d0
};

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { Node* left; Node* parent; Node* right; };
struct Tree1 {
  int al; Node* head; int size;
  void Erase(Node* n);                             // 0x88f2b0
  void clear() { Erase(head->parent); head->parent = head; size = 0; head->left = head; head->right = head; }
};
struct Tree2 {
  int al; Node* head; int size;
  void Erase(Node* n);                             // 0x88f2f0
  void clear() { Erase(head->parent); head->parent = head; size = 0; head->left = head; head->right = head; }
};

struct Lookup {
  char pad_0[0x1c];
  unsigned h1c;                                    // +0x1c
  char pad_20[0x42b - 0x20];
  bool done;                                       // +0x42b
  char pad_42c[0x44c - 0x42c];
  unsigned h44c;                                   // +0x44c
  char pad_450[0x4b8 - 0x450];
  Tree1 t1;                                        // +0x4b8
  char pad_4c4[0x4cc - 0x4c4];
  Tree2 t2;                                        // +0x4cc
  Kind GetKind();                                  // 0x611c90
  void Apply(int idx);
};

// FUNCTION: 00895eb0
void Lookup::Apply(int idx) {
  Mode* a = (Mode*)ResolveMid(&g_HandleTable[h1c & 0xffff], h1c);
  Inst* b = (Inst*)ResolveMid(&g_HandleTable[h44c & 0xffff], h44c);
  if (!b) return;
  Info* info = b->sub.Get();
  if (a->mode == 4) {
    WString s(L"");
    Global_GetOrders()->Order_ResolveAndForward(0x11, b, 0, -1, info->f338, -1, 0, 0x13, 0, &s, 0);
  }
  done = true;
  t1.clear();
  t2.clear();
  int na = g_NoTeam.a;
  Pair p; p.a = na; p.b = g_NoTeam.b;
  if (a->flag) {
    p = b->GetPair(idx);
    na = g_NoTeam.a;
    if (p.a != na || p.b != g_NoTeam.b) goto spawn;
  }
  p = a->GetPair(idx);
  if (p.a == na && p.b == g_NoTeam.b) return;
spawn:
  Mat m;
  b->GetMat(&m);
  OrderFormsrEvent* ev = new OrderFormsrEvent(p, GetKind(), 3, 0, m, 0, 0, Order_Callback);
  ev->SetTarget(0, b, this, 0, 0, 0, 0, 1, 0);
  ev->color = b->color;
  ev->Post();
}
