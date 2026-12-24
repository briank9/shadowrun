// STATUS: MATCH
// DOES: [Objects] Creates an object from a request and puts it into the world.
// NAME: sr::ObjectManager::CreateRequestedObject
// sr::ObjectManager::vf0E: builds an object from a create request (cached object, its stream, or a stream
// written by the loaded template), lets the request's callback veto it, then registers it with the game.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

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

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02();
  virtual void Seek(int pos);                             // +0xc
  int pos;                                                // +4
};
struct DynamicStream : Stream {
  int d[7];
  DynamicStream(unsigned int n);                          // 0x490070
  ~DynamicStream();                                       // 0x490210
};

struct Table;
extern Table* g_objClass;                                 // 0x1279618
extern Table* g_createClass;                              // 0x1279658
struct TypeInfo { bool IsA(Table* t); };                  // 0x488ca0

struct GameObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d();
  virtual void SetFlags(int set, int mask);               // +0xb8
  int f4;
  TypeInfo* type;                                         // +8
};

struct Template {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Write(Stream* s);                          // +0x40
};
struct ResId { unsigned lo, hi; };
Template* __cdecl Res_Load(const ResId* id, ErrorLog* log);   // 0x50cc00
GameObj* __cdecl Serial_CreateObjectFromClass(Stream* s, ErrorLog* log, int n, Table* cd);  // 0x46dfc0

struct World {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void Add(GameObj* o);                           // +0x8c
};
struct Handle { unsigned h; World* Get(); };              // 0x4eb140
struct Game { char pad_0[0x9c]; Handle world; };
extern Game* g_Game;                                      // 0x12790c4

struct Request;
typedef bool (__cdecl *CreateCb)(Request* r, GameObj* o, int user);
struct Request {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual GameObj* Existing();                            // +0x10
  int f4;
  ResId id;                                               // +8
  int count;                                              // +0x10
  Stream* stream;                                         // +0x14
  int user;                                               // +0x18
  CreateCb cb;                                            // +0x1c
};

namespace sr {
struct ObjectManager {
  virtual void vf0E(Request* r);
};

// FUNCTION: 004ec290
void ObjectManager::vf0E(Request* r) {
  DynamicStream ds(0);
  bool ok = false;
  ErrorLog log;
  GameObj* o = r->Existing();
  if (o == 0) {
    Stream* st = r->stream;
    if (st != 0) {
      ok = true;
    } else {
      Template* t = Res_Load(&r->id, &log);
      st = &ds;
      t->Write(st);
    }
    st->Seek(0);
    st->pos = -0x14;
    int n = r->count;
    o = Serial_CreateObjectFromClass(st, &log, n, g_createClass);
  }
  if (r->cb != 0)
    ok = r->cb(r, o, r->user);
  if (o != 0 && ok && o->type->IsA(g_objClass) && g_Game != 0) {
    g_Game->world.Get()->Add(o);
    o->SetFlags(0, -0x21);
  }
}
}
