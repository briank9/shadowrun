// STATUS: MATCH
// FUNCTION: 0x0099a800
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Handles_ForEachMatchingIdNotify (009c91b0).

extern void Wwise_target();
void Wwise_Handles_ForEachMatchingIdNotify() {
    Wwise_target();
}
