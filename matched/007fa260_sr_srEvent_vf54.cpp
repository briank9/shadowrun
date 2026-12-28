// STATUS: MATCH
// DOES: [Effects] Marks for each of the four local users that is present that the effect is shown to him.
// NAME: sr::srEvent::MarkLocalPlayers
// FUNCTION: 007fa260
struct Mgr {
    void* Get(int* pidx);
};
Mgr* g_mgr;
struct srEvent {
    unsigned char pad0[0x130];
    unsigned char* flags;
    void vf54();
};
void srEvent::vf54() {
    for (int i = 0; i < 4; ++i) {
        int idx = i;
        if (g_mgr->Get(&idx)) {
            flags[i] = 1;
        }
    }
}
