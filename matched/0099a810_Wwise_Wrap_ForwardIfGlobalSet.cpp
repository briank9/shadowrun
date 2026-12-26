// STATUS: MATCH
// FUNCTION: 0x0099a810
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Wrap_ForwardIfGlobalSet (009c7f50).

extern void Wwise_target();
void Wwise_Wrap_ForwardIfGlobalSet() {
    Wwise_target();
}
