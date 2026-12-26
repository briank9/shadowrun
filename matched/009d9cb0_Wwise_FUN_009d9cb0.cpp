// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the virtual function 11 of all input devices (from its place in the table: ends the watching by the monitor).
// NAME: Wwise::StreamMgr_StopMonitoring_009d9cb0
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11();
};
struct Vec {
    Item** first;
    Item** last;
};
extern Vec g_items;
// FUNCTION: 009d9cb0
void __cdecl Wwise_CallAllV11() {
    for (unsigned int i = 0; i < (unsigned int)(g_items.last - g_items.first); ++i) {
        g_items.first[i]->v11();
    }
}
