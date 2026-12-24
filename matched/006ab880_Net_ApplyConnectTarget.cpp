// STATUS: MATCH
// DOES: [Effects] Loads the second graphics of an effect, for the view of the own player.
// NAME: PixelStorm::Event::SetSecondElement
struct Id {
  int a, b;
};
extern Id g_nullId;                                       // 0x1277b08

struct __declspec(align(16)) Frame {
  float m[12];
  Frame(const Frame& o);                                  // 0x4ceb80
};

struct StrBuf {
  char* s;
  ~StrBuf();
};
struct ErrorLog {
  int msgs[2];
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog();                                    // 0x485b70
};
struct IoResource {
  int pad4;
  int pad[12];
  IoResource(const Id* id, int a, int b);                 // 0x489c90
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Dispatch(int a);
  ~IoResource();                                          // 0x489820
};

struct Node {
  bool IsAncestorOf(void* n);                             // 0x488ca0
};
extern void* g_194210c;
extern void* g_12799bc;

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void SetFrame(const Frame* f);
  int handle;   // +4
  Node* node;   // +8
  void* owner;  // +c
  void SetFlag(int a, int b);                             // 0x6c1a10
};
Obj* Serial_CreateObjectFromClass(IoResource* res, ErrorLog* log, int n, void* cls);   // 0x46dfc0

struct Look {
  char pad[0x90];
  Frame frame;
  void SetParent(Obj* o);                                 // 0x6c2f70
};

struct Hnd {
  int h;
  Obj* Get();                                             // 0x6a4ec0
};

struct Net {
  char pad[0x28];
  unsigned flags;     // +0x28
  char pad2c[0x100 - 0x2c];
  Hnd hnd;            // +0x100
  char pad104[0x110 - 0x104];
  Id target;          // +0x110
  Look* Lookup();                                         // 0x6a5a70
  void ApplyConnectTarget(const Id* id);
};

// FUNCTION: 006ab880
void Net::ApplyConnectTarget(const Id* id) {
  Look* look = Lookup();
  if (look == 0) return;
  int a = id->a;
  int b = id->b;
  if (a == g_nullId.a && b == g_nullId.b) return;
  if (*(volatile int*)&target.a == a && *(volatile int*)&target.b == b) return;
  target.a = a;
  target.b = b;
  Frame f(look->frame);
  IoResource res(id, 1, 1);
  ((IoResource*)(void*)&res)->Dispatch(0);
  res.pad4 = -20;
  ErrorLog log;
  Obj* o = Serial_CreateObjectFromClass(&res, &log, 4, g_12799bc);
  Obj* old = hnd.Get();
  if (old) old->v07();
  if (o->node->IsAncestorOf(g_194210c)) {
    o->SetFlag(0, -1);
    o->owner = this;
    o->SetFrame(&f);
    flags |= 4;
    hnd.h = o->handle;
    look->SetParent(o);
  } else {
    o->v07();
  }
}
