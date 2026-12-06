// STATUS: MATCH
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
