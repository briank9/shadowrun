// STATUS: MATCH
// DOES: [Loading] Makes sure that a resource is loaded: gets it from the cache or loads it at once, and keeps no reference to it.
// FLAGS: /O2 /Gy /arch:SSE2
struct Obj { int f0; unsigned h; int f8; long rc; };
struct Ctx { int f0, f4, f8; int errors; };
Obj* __cdecl Resource_LoadAndPublish_006c1570(const unsigned __int64& key, Ctx* ctx);
extern void (__stdcall* g_notify)(long*);
struct Tmp { unsigned h; ~Tmp() throw(); };

// FUNCTION: 006c1960
void Fn(const unsigned __int64& key, Ctx* ctx) {
  Obj* o = Resource_LoadAndPublish_006c1570(key, ctx);
  Tmp t;
  t.h = o ? o->h : 0;
  if (o) g_notify(&o->rc);
}
