// STATUS: MATCH
// DOES: [Network] Tells whether LIVE takes the results of the running round.
// NAME: PCNetwork::GameConnection::IsRoundReported
struct FlagSub {
    char pad_0[0xca];
    char b_ca;
    char pad_cb[0x20c - 0xcb];
    char b_20c;
};
struct FlagObj {
    char pad_0[0xa94];
    FlagSub* sub;
    char pad_a98[0x1152 - 0xa98];
    char b_1152;
    int IsValidStateFlags();
};

// FUNCTION: 00681200
int FlagObj::IsValidStateFlags() {
    if (b_1152 != 0) {
        FlagSub* s = sub;
        if (s->b_20c != 0) {
            if (s->b_ca != 0) return 1;
        }
    }
    return 0;
}
