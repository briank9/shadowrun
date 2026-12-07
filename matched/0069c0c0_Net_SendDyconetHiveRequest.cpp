// STATUS: MATCH
bool Net_CheckTeamBalance();                            // 0x0069bca0
int Net_CreateUserIdentifier(void* p, int v);           // 0x0069bfb0 (cdecl, 2 args)
struct Netlib_DyconetHiveTransactionRequestMessage {
    void ctor_dtor(int v);                              // 0x0064edf0 (thiscall, 1 arg)
};
struct Net_Sender {
    char pad_0[0x58];
    int f58;                                            // +0x58 (address passed)
    char pad_5c[0x1e0 - 0x5c];
    Netlib_DyconetHiveTransactionRequestMessage* f1e0;  // +0x1e0
    void SendDyconetHiveRequest(int p);
};
// FUNCTION: 0x0069c0c0
void Net_Sender::SendDyconetHiveRequest(int p) {
    if (Net_CheckTeamBalance()) {
        int u = Net_CreateUserIdentifier(&f58, p);
        f1e0->ctor_dtor(u);
    }
}
