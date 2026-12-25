// STATUS: MATCH
// DOES: [Economy] Sends the server a request for each tech item (numbers 10 to 19) that the player has, with an amount of zero.
struct NetMgr {
    void SendControlMapping(void* self, int a, int b, int c, int d);
};
extern NetMgr* g_NetMgr;
struct Wrapper {
    char pad_0[0x2f0];
    char* flags;
    void Wrap_Fwd_00721cc0();
};
// FUNCTION: 0077cfc0
void Wrapper::Wrap_Fwd_00721cc0() {
    int i = 0;
    do {
        if (flags[i] != 0) {
            g_NetMgr->SendControlMapping(this, i + 10, 0, 0, -1);
        }
        i = i + 1;
    } while (i < 10);
}
