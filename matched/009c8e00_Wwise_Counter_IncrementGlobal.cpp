// STATUS: MATCH
// FUNCTION: 0x009c8e00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts up the value in the global 0195afe4; used by Wwise::Sound_ProcessCommandQueue.

extern int g_counter;
void Wwise_Counter_IncrementGlobal() {
    ++g_counter;
}
