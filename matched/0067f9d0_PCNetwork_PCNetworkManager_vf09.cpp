// STATUS: MATCH
// DOES: [Network] Makes the match known on the local network and closes the ports, if the flag at 0x127a049 is set; always returns 1. Virtual function 9 of PCNetwork::PCNetworkManager.
struct NetSockets {
    void __thiscall Close();
};
extern NetSockets g_netSockets;
extern char g_netSignFlag;
void Net_BuildSignedReport();

struct PCNetworkManager {
    char __thiscall vf09();
};

// FUNCTION: 0067f9d0
char __thiscall PCNetworkManager::vf09()
{
    if (g_netSignFlag != 0) {
        Net_BuildSignedReport();
        g_netSockets.Close();
    }
    return 1;
}
