// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Marks the effect of the bus with a given id as stopped, so that it starts anew.
// NAME: Wwise::LEngine_ResetBusEffect
struct Sub {
    void Stop();
};
struct Item {
    char pad0[0x10];
    int id;
    Sub sub;
};
extern Item** g_begin;
extern Item** g_end;
// FUNCTION: 009c9260
void __cdecl Audio_StopMatchingId(int id) {
    for (Item** p = g_begin; p != g_end; ++p) {
        if ((*p)->id == id) {
            (*p)->sub.Stop();
        }
    }
}
