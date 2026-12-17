// STATUS: MATCH
struct Party {
    void Party_ProcessStateUpdate(int param_1);
};
extern Party g_party_00680ce0;

// FUNCTION: 00680ce0
void __stdcall FUN_00680ce0(int x) {
    g_party_00680ce0.Party_ProcessStateUpdate(x);
}
