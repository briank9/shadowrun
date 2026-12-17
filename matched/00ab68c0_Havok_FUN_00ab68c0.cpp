// STATUS: 42.4% original calls the stdcall callee after a lea of the sub-object (ecx+8 reload); ours tail-jumps or reloads [eax+0x14]
// FUNCTION: 00ab68c0
extern char g_vt_fe9434[];
void Obj_Release_ad3210(int x);
struct Obj { char p0[6]; unsigned short w6; char p8[0xc]; int f14; };
void __cdecl FUN_00ab68c0(Obj* p) {
    if (p) {
        p->w6 = 1;
        *(char**)p = g_vt_fe9434;
        Obj_Release_ad3210(p->f14);
    }
}
