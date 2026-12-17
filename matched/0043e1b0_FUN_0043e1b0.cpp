// STATUS: MATCH (from scratch: null-checked global call, returns 0)
struct AudioTaskWork {
    void Run();
};
extern AudioTaskWork* g_11e4a40;

// FUNCTION: 0043e1b0
int FUN_0043e1b0()
{
    if (g_11e4a40) {
        g_11e4a40->Run();
    }
    return 0;
}
