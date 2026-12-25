// STATUS: MATCH
// DOES: [Rendering] Copies the present picture to where it can be read, when the render target for that is in use; always returns 0.
// FLAGS: /O2 /Gy
struct Sub { char pad_0[0xa4]; int a4; };
struct Ctx { char pad_0[8]; Sub* s; void Notify_0053ae30(int a, int b, int c); };
extern Ctx* g_ctx;
struct O { char pad_0[0x398]; unsigned char b; };
// FUNCTION: 007ca730
bool FUN_007ca730(O* o) { Ctx* c = g_ctx; if (c->s->a4) c->Notify_0053ae30(1, 0, o->b); return false; }
