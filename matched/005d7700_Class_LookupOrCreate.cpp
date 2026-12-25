// STATUS: MATCH
// DOES: [AI] Returns an AI object by its number, from the store of ready objects or newly loaded, and adds it to the live objects of the world.
// FLAGS: /O2 /Gy
struct Res;
struct G { void* vt; __forceinline void Created(Res* r) { ((void (__thiscall*)(G*, Res*))(*(void***)this)[61])(this, r); } };
extern G* g_mgr;
struct Class { Res* Lookup(int key, int size); Res* Create(int key); Res* Get(int key);
  __forceinline Res* LookupOrCreate(int key) { Res* r = Lookup(key, 4); if (r) return r; return Create(key); } };
// FUNCTION: 005d7700
Res* Class::Get(int key)
{
    Res* r = LookupOrCreate(key);
    if (g_mgr) g_mgr->Created(r);
    return r;
}
