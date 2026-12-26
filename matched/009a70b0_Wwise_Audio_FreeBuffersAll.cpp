// STATUS: MATCH
// FUNCTION: 0x009a70b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Audio_FreeBuffersAll (009a6f60); used by Wwise_AudioMem_ReleasePools.

extern void Wwise_target();
void Wwise_Audio_FreeBuffersAll() {
    Wwise_target();
}
