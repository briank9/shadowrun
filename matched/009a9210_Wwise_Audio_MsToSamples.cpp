// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9210
// STATUS: MATCH
// DOES: [Audio] Turns milliseconds into a number of samples at 48000 per second.

__int64 __cdecl Wwise_Audio_MsToSamples(int ms) {
    return ((__int64)ms * 48000) / 1000;
}
