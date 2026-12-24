// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Looks up a class by name offset and returns the value of the given name in its table as 16 bits.
struct Table { int Find(const char* name, int* out); };
struct Cls { Table* GetTable(); };
struct SymOff { int off; Cls* entry; SymOff* Lookup(int p1, void* tab, const char* name); Cls* GetClass(); };
struct Obj { int d0; void* d4; };
extern const char g_name[];
// FUNCTION: 00a99a10
static __declspec(noinline) unsigned short GetId(Obj* o, const char* name) {
  SymOff s;
  unsigned short out;
  s.Lookup(o->d0, o->d4, g_name);
  s.GetClass()->GetTable()->Find(name, (int*)&out);
  return out;
}
unsigned short Caller(Obj* o, const char* n) { return GetId(o, n); }
int Caller2(const char* n, Obj* o) { return GetId(o, n) + 1; }
