// STATUS: MATCH
// DOES: [Economy] Asks the server to add or remove a spell or tech item of this player.
// NAME: srPlayer_RequestAdjustInventory
// FUNCTION: 0077bec0
struct Mgr {
    void Send(void* self, int a, int b, int c, int d);
};
extern Mgr* g_mgr;
struct Obj {
    void Forward(int a, int b, int c, int d);
};
void Obj::Forward(int a, int b, int c, int d) {
    g_mgr->Send(this, a, b, c, d);
}
