// STATUS: MATCH
// DOES: [Player] Creates an empty profile record for a signed-in player with the name and id.
// NAME: PlayerProfile_Create
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_strPool;

struct Str {
  char* p;
  long* Rc() const { return (long*)(p - 4); }
  void Release() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_strPool); }
  void AddRef() { if (p) InterlockedIncrement(Rc()); }
  Str& operator=(const Str& o) {
    Release();
    p = o.p;
    AddRef();
    return *this;
  }
};
struct Id { int a; int b; };
struct Flags { char a0; char a1; char a2; void Reset() { a1 = 0; a0 = 0; a2 = 0; } };
struct Src { char pad[0x48]; Id id; };
struct Entry {
  char pad0[0x14];
  Str name;
  char pad1[0x54 - 0x18];
  char f54;
  char pad2[0x98 - 0x55];
  Id id;
  Flags fl;
};
Entry* Netlib_CreateUserIdentifier(int kind);

// FUNCTION: 00736c30
Entry* Net_InitSessionEntry(const Str& name, Src* src)
{
  Entry* e = Netlib_CreateUserIdentifier(4);
  e->name = name;
  Id* id = src ? &src->id : 0;
  e->id = *id;
  e->f54 = 0;
  e->fl.Reset();
  return e;
}
