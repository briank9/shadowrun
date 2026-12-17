// STATUS: MATCH
// FUNCTION: 0x009c8e00
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_counter;
void Wwise_Counter_IncrementGlobal() {
    ++g_counter;
}
