// STATUS: 30.5% structure/EH/locals right; original does not CSE g_sessions[*idx] (cmp [4*eax+g] then reload) nor share 4*i, ours does -> register shifts. Two extern symbols for the table (g_slots int + g_sessions) fix the reload but then 4*i is shared (big_1398_zh.cpp).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_strPool;

struct WS {
  wchar_t* p;
  WS(const wchar_t* s);   // 0x467320
  long* Rc() const { return (long*)p - 1; }
  ~WS() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_strPool); }
};
struct D2 {          // dtor 0x4105d0
  int a, b;
  D2() : a(0), b(0) {}
  ~D2() { if (a) Mem_FreeOrRelease((void*)a, g_strPool); }
};

struct Id { int a; int b; };
struct Src { char pad[0x48]; Id id; };
struct Session {
  char pad0[8];
  Src src;            // +0x08
  wchar_t name[1];    // +0x58
};
extern Session* g_sessions[];   // 0x153cdc0

struct IdHolder { char pad[0x48]; Id id; };
struct Entry {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  char pad4[0x50 - 4];
  IdHolder h;         // +0x50
  char fa0;
  char fa1;
};
inline const Id* IdOf(const IdHolder* h) { return h ? &h->id : 0; }

Entry* Net_InitSessionEntry(const WS& name, Src* src);

struct Cache {
  Entry* slots[1];
  void Update(unsigned* idx);   // 0x736d20
  Entry* GetOrCreate(unsigned* idx);
};

// FUNCTION: 00737990
Entry* Cache::GetOrCreate(unsigned* idx)
{
  if (g_sessions[*idx] == 0) return 0;
  Entry* e = slots[*idx];
  if (e) {
    Session* s = g_sessions[*idx];
    const Id* id = IdOf(&e->h);
    if (s->src.id.a == id->a && s->src.id.b == id->b) goto done;
    e->v7();
    slots[*idx] = 0;
  }
  {
  Session* s = g_sessions[*idx];
  D2 d;
  {
    WS name(s->name);
    e = Net_InitSessionEntry(name, &s->src);
    slots[*idx] = e;
  }
  Update(idx);
  e->fa0 = 1;
  e->fa1 = 0;
  }
done:
  return e;
}
