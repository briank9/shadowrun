// STATUS: 39.4% constant 1 folded to immediates; original keeps it in esi across the call
// FUNCTION: 0099ea40
void Wwise_Callee_9bf280(void);
struct Ctx { char pad[4]; int m; };
int __stdcall Wwise_FUN_0099ea40(Ctx* p) {
    int v = 1;
    if (p->m == v) { Wwise_Callee_9bf280(); return v; }
    return 0x26;
}
