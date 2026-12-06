// STATUS: MATCH
extern char g_gateBusy;
struct GateObj {
    char __thiscall Query();
};
extern GateObj* g_gateObj;

// FUNCTION: 00711c20
char __cdecl Gate_QueryIfReady()
{
    if (g_gateBusy == 0) {
        GateObj* o = g_gateObj;
        if (o != 0) {
            return o->Query();
        }
    }
    return 0;
}
