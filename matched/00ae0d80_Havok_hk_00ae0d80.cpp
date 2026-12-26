// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Carries out a list of kept orders from a thread: adds or removes constraints.
// NAME: hkPhysicsCommandMachine_Process
struct Target { char pad[0x28]; unsigned char* m_28; };
struct Cmd { unsigned char type; char pad[3]; Target* target; int mask; int padc; };
extern void __cdecl hk_00acce90(void* p1, Target* t);
extern void __cdecl hk_00accf00(void* p1, Target* t);
static __forceinline void ApplyMask(void* p1, const Cmd* c) { Target* t = c->target; int m = c->mask; hk_00acce90(p1, t); t->m_28[0x12] |= m; }
// FUNCTION: 00ae0d80
void hk_00ae0d80(void* p1, Cmd* cmds, int byteSize) {
    Cmd* end = (Cmd*)((char*)cmds + byteSize);
    Cmd* c = cmds;
    while (c < end) {
        switch (c->type) {
        case 0:
            ApplyMask(p1, c);
            c++;
            break;
        case 1:
            hk_00accf00(p1, c->target);
            c++;
            break;
        default:
            return;
        }
    }
}
