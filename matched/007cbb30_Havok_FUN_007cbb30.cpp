// STATUS: MATCH
// DOES: [Rendering] Switches the drawing device to the kind 3, draws the particles and the full-screen effects of list 15; always returns 1.
// cdecl(obj): calls vslot 0x130 of the global manager with 3, then ctx->Call(obj, 0), obj->Method(0xf); returns true.
struct Ctx {
  void Call(void* obj, int z);
};

struct Obj {
  void Method_007cb0a0(int v);
};

typedef void (__thiscall *VSlot3)(void* self, int a);

extern void** g_mgr_127967c;
extern Ctx* g_ctx_1941a58;

// FUNCTION: 007cbb30
bool Havok_FUN_007cbb30(Obj* obj) {
  void** vt = *(void***)g_mgr_127967c;
  VSlot3 f = (VSlot3)vt[0x130 / 4];
  f(g_mgr_127967c, 3);
  g_ctx_1941a58->Call(obj, 0);
  obj->Method_007cb0a0(0xf);
  return true;
}
