// STATUS: MATCH
// DOES: [Player] Adds a number to the value at offset 0x244 of the player with the given number.
// FUNCTION: 00753100
struct Obj244 { char pad_0[0x244]; int v; };
struct Mgr { Obj244* Find(int a); };
extern Mgr* g_unlisted_5035_mgr;
void __stdcall Add_unlisted_5035(int a, int b, int c) {
    Obj244* p = g_unlisted_5035_mgr->Find(a);
    p->v += b;
}
