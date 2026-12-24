// STATUS: MATCH
// DOES: [Network] Switches all objects over when the server of a match changes to or from this machine.
// NAME: sr::ObjectManager::OnAuthorityChanged
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

__forceinline LogSlot* TimeTrackLog() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "timetrack");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  return p;
}

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };

struct Id {
  int lo, hi;
  hkBool operator==(const Id& o) const { return lo == o.lo && hi == o.hi; }
};
struct Pad48 { char pad[0x48]; };
struct Inner : Pad48, Id {};
struct Global { char pad[0x48]; Inner m48; };
extern Global* g_global;   // 0x193f65c

struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void f16(); virtual void v17();
  virtual void f18(hkBool b);
  char pad_4[0xf8 - 4];
  Id id;
};
struct Cache;
struct CacheIter {
  union { struct { Cache* cache; int pos; }; double q; };
  CacheIter(Cache* c) { cache = c; pos = 0; }
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct NodeList { void ClearNodes(); };   // 0x862770

namespace Netlib { struct DyconetClient { virtual ~DyconetClient(); }; }
namespace PCNetwork { struct GameClient : Netlib::DyconetClient { char pad[0xbb4 - 4]; NodeList* list; }; }

struct CNode { char pad[0xb8]; Netlib::DyconetClient* client; CNode* next; };
struct Nested { char pad[0xbc]; CNode* first; int pad_c0; char sentinel[1]; };

struct App {
  char GetFlag();        // 0x63d190
  Nested* GetNested();   // 0x641a80
};
extern App g_app;        // 0x193e520

void __cdecl Pool_SetBitmapFreeList(int, int);
struct Obj127 { char pad[0xe2]; char fe2; };
extern Obj127* g_obj127;

namespace sr {
struct ObjectManager {
  char pad_0[0x9c];
  char m_9c[0x10];
  char m_ac[0x61];
  char m_10d;
  char pad_10e[0x18c - 0x10e];
  char m_18c[0x10];
  NodeList* m_19c;
  void vf24();
};
}

namespace sr {
// FUNCTION: 00723220 ?vf24@ObjectManager@sr@@QAEXXZ
void ObjectManager::vf24() {
  char c = g_app.GetFlag();
  m_10d = c;
  if (c) Pool_SetBitmapFreeList(1, 1); else Pool_SetBitmapFreeList(1, 0);
  Obj127* o = g_obj127;
  if (o != 0) o->fe2 = 1;
  Entry* e;
  CacheIter it((Cache*)m_18c);
  it.Reset();
  while ((e = it.Next()) != 0) {
    it.Release();
    e->f16();
  }
  Global* g = g_global;
  CacheIter it2((Cache*)m_9c);
  it2.Reset();
  while ((e = it2.Next()) != 0) {
    it2.Release();
    Inner* in = &g->m48;
    Id* id = in;
    e->f18(e->id == *id);
  }
  CacheIter it3((Cache*)m_ac);
  it3.Reset();
  while ((e = it3.Next()) != 0) {
    it3.Release();
    Inner* in = &g->m48;
    Id* id = in;
    e->f18(e->id == *id);
  }
  if (m_19c != 0) m_19c->ClearNodes();
  Nested* n = g_app.GetNested();
  CNode* end = (CNode*)n->sentinel;
  for (CNode* c2 = n->first; c2 != end; ) {
    PCNetwork::GameClient* gc = dynamic_cast<PCNetwork::GameClient*>(c2->client);
    c2 = c2->next;
    if (gc->list != 0) gc->list->ClearNodes();
  }
  LogSlot* p = TimeTrackLog();
  if (p->Enabled()) Log_PrintFormatted(p, "--------------------------AuthorityChanged");
}
}
