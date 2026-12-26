// STATUS: MATCH
// FUNCTION: 0x0099a980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Audio_StopMatchingId (009c9260).

extern void Wwise_target();
void Wwise_Audio_StopMatchingId() {
    Wwise_target();
}
