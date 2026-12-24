// STATUS: MATCH
// DOES: [Network] Resets the network manager after a game and gives up the search for matches.
// NAME: PCNetwork::PCNetworkManager::Reset
struct AdeptNetwork {
    char pad_0[0x18];
    void vf07(void);
};
struct CounterSub {
    void Counter_DecLockedCall(void);
};
namespace PCNetwork {
struct PCNetworkManager : AdeptNetwork {
    CounterSub c18;
    char pad_19[0xe0 - 0x19];
    int fe0;
    char pad_e4[0x101 - 0xe4];
    char f101;
    char f102;
    void vf07(void);
};
}
// FUNCTION: 00679a20
void PCNetwork::PCNetworkManager::vf07(void) {
    AdeptNetwork::vf07();
    f101 = 0;
    fe0 = 0;
    c18.Counter_DecLockedCall();
    f102 = 0;
}
