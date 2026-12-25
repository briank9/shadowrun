// STATUS: MATCH
// DOES: [Network] Shuts the network down, if it runs, and clears the floats at 0x1943008 and 0x194300c.
struct Logger {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Log(const char* msg);
    char enabled;
};

extern Logger* g_logger;
extern float g_net_a;
extern float g_net_b;

// FUNCTION: 0072c6e0
void Network_Shutdown(void) {
    if (g_logger->enabled != 0) {
        g_logger->Log("shutting down network");
    }
    g_net_a = 0.0f;
    g_net_b = 0.0f;
}
