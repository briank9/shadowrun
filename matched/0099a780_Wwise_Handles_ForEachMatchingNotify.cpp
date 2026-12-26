// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Handles_ForEachMatchingNotify (009c8fb0); used by Wwise::Bus_UpdateVolumes.
void Callee();

// FUNCTION: 0099a780
void Wwise_Handles_ForEachMatchingNotify() {
    Callee();
}
