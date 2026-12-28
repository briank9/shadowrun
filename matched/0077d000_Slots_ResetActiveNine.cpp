// STATUS: MATCH
// DOES: [Magic] Asks the server to take away every one of the nine spells that the player has.
// NAME: srPlayer_RemoveAllMagic
// FUNCTION: 0077d000
struct Mgr {
    void Reset(void* obj, int idx, int a, int b, int c);
};
Mgr* g_mgr;
struct Obj {
    unsigned char pad[0x300];
    unsigned char* active;
    void ResetNine();
};
void Obj::ResetNine() {
    for (int i = 0; i < 9; i++) {
        if (active[i]) {
            g_mgr->Reset(this, i, 0, 0, -1);
        }
    }
}
