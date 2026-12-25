// STATUS: MATCH
// DOES: [Game modes] Calls virtual function 39 of the present game mode, if there is one, while the flag at offset 0x10d of the object manager is set.
struct S0072c6b0Ctx { char pad[0x10d]; unsigned char flag10d; };
extern S0072c6b0Ctx* g_0072c6b0_ctx;
extern void* g_0072c6b0_obj;
typedef void (__thiscall *VF0072c6b0)(void*);
// FUNCTION: 0072c6b0
void FUN_0072c6b0() {
    if (g_0072c6b0_ctx->flag10d) {
        void* p = g_0072c6b0_obj;
        if (p) {
            VF0072c6b0 f = (VF0072c6b0)(*(void***)p)[0x9c / 4];
            f = f ? f : f;
            f(p);
        }
    }
}
