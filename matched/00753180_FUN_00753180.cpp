// STATUS: MATCH
// DOES: [Player] Sets the values at offsets 0x244 and 0x248 of the player with the given number to zero.
struct Rec { char pad_0[0x244]; int f244; int f248; };
struct Mgr { Rec* Find(int id); };
extern Mgr* g_mgr_1279074;

// FUNCTION: 00753180
void __stdcall FUN_00753180(int id) {
    Rec* r = g_mgr_1279074->Find(id);
    r->f244 = 0;
    r->f248 = 0;
}
