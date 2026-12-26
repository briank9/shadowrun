// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Audio_ForEachMatchingId (009c90b0); used by Wwise::Bus_UpdateVolumes.
void Callee();

// FUNCTION: 0099a7c0
void Wwise_Audio_ForEachMatchingId() {
    Callee();
}
