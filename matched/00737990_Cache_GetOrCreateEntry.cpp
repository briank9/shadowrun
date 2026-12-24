// STATUS: MATCH - the session is loaded before the cache entry
// DOES: [Player] Returns the profile record of a local player and creates a new one when another person has signed in.
// NAME: PlayerProfiles_GetOrCreate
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

struct Key {
  unsigned index;
  unsigned Index() const { return index; }
};
struct Cache {
  Entry* slots[1];
  void Update(Key* idx);   // 0x736d20
  Entry* GetOrCreate(Key* idx);
};

// FUNCTION: 00737990
Entry* Cache::GetOrCreate(Key* idx)
{

  if (!g_sessions[idx->Index()]) return 0;

  Session* initial = g_sessions[idx->Index()];
  Entry* e = slots[idx->Index()];

  if (e) {

    const Id* id = IdOf(&e->h);

    if (initial->src.id.a == id->a && initial->src.id.b == id->b) goto done;

    e->v7();
    slots[idx->Index()] = 0;
  }

  {
    Session* s = g_sessions[idx->Index()];
    D2 d;
    {
      WS name(s->name);
      e = Net_InitSessionEntry(name, &s->src);
      slots[idx->Index()] = e;
    }
    Update(idx);
    e->fa0 = 1;
    e->fa1 = 0;
  }
done:
  return e;
}
