// STATUS: MATCH
// DOES: [Network] Keeps the network running for up to two seconds, so that the last messages still go out.
// NAME: PCNetwork::PCNetworkManager::FlushBeforeExit
struct Timer { double Now(); };
extern Timer* g_timer;
struct Network {
    char pad[9];
    bool active;
    void Setup();
    void CheckService();
    void Close();
};
extern Network g_network;
namespace PCNetwork {
struct PCNetworkManager { void vf0C(); };

// FUNCTION: 00679f50
void PCNetworkManager::vf0C() {
    double start = g_timer->Now();
    double elapsed = 0.0;
    while (g_network.active && elapsed < 2.0) {
        g_network.Setup();
        g_network.CheckService();
        g_network.Close();
        elapsed = g_timer->Now() - start;
    }
}
}
