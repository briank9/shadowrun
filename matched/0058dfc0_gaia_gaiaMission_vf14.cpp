// STATUS: 99.2% - old hacks removed, natural source form; handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); structure/calls/EH/stack identical; register allocation differs: original keeps this in ebx and spills the &lists[i] pointer, ours spills this and keeps &lists[i] in ebx (cascades through the inner loop) | improved from 45.3% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)s - 1; }
  WS() : s(0) {}
  WS& operator=(const WS& o) { s = o.s; if (s != 0) InterlockedIncrement(Rc()); return *this; }
  WS(const WS& o) : s(o.s) { if (s != 0) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, DAT_011e86d8); }
  void Append(const wchar_t* t);               // 0x4010fa
  bool IsBlank() const;                        // 0x466dc0
};

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1279db4
extern unsigned __int64 g_nullId;                         // 0x1277b08

struct Loaded {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WS* Name();                                     // 0x20
  int f4;
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Target { char pad[0x188]; int f188; };
struct Ref {
  int v;
  Target* Get();                                          // 0x58b830
};

struct Item { int pad[3]; WS name; };                     // name +0xc
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Item* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Item* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  e.tag = t;
  unsigned hh = h;
  ((volatile HandleEntry&)e).obj = o;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HVec {
  int al;
  unsigned* first;
  unsigned* last;
  unsigned* end;
  __forceinline unsigned& operator[](unsigned k) { return first[k]; }
  __forceinline unsigned Size() const { return first == 0 ? 0 : (unsigned)(last - first); }
};

struct FolderMgr { void Add(Item* e, WS* path); };        // 0x4b8060
extern FolderMgr* g_folderMgr;                            // 0x1277b18

struct Proc { void Process(void* m); };                   // 0x5d8560
struct Game { char pad[0x80]; Proc* proc; };
extern Game* g_game;                                      // 0x1279348

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

namespace gaia {
struct gaiaMission {
  int f0;
  int f4;
  char pad8[0xc8];
  HVec lists[8];                                          // 0xd0
  char pad150[0x18];
  unsigned __int64 id;                                    // 0x168
  Ref ref;                                                // 0x170
  HVec& L(int k) { return lists[k]; }
  void vf14();
};

// FUNCTION: 0058dfc0
void gaiaMission::vf14() {
  g_game->proc->Process(this);
  if (id != g_nullId) {
    ErrorLog log;
    int i = 0;
    IoResource res(&id, 1, 1);
    Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
    if (obj != 0)
      ref.v = obj->f4;
    else
      ref.v = 0;
    ref.Get()->f188 = f4;
    WS str = *obj->Name();
    do {
      for (int j = 0; (unsigned)j < L(i).Size(); j++) {
        unsigned* ph = &lists[i][j];
        Item* it = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        if (it != 0) {
         WS* nm = &it->name;
         if (!nm->IsBlank()) {
          WS tmp;
          tmp = str;
          tmp.Append(L"");
          if (i == 6)
            tmp.Append(L"tone_");
          tmp.Append(nm->s);
          g_folderMgr->Add(it, &tmp);
         }
        }
      }
      i++;
    } while (i < 8);
  }
}
}
