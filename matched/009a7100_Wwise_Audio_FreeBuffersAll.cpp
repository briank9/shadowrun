// STATUS: MATCH
// FUNCTION: 0x009a7100
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Audio_FreeBuffersAll (009a6f60); used by Term.

extern void Wwise_target();
void Wwise_Audio_FreeBuffersAll() {
    Wwise_target();
}
