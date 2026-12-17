// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Sub {
    void Stop();
};
struct Item {
    char pad[0x14];
    Sub sub;
};
extern Item** g_begin;
extern Item** g_end;
extern Sub* g_extra;
// FUNCTION: 009c92a0
void __cdecl Handles_ForEachCallRange() {
    for (Item** p = g_begin; p != g_end; ++p) {
        (*p)->sub.Stop();
    }
    g_extra->Stop();
}
