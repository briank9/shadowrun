// STATUS: MATCH (if (g_1268e50) g_1268e50->FlushBuffers())
// DOES: [Debug] Waits until the text log is written completely, when there is one.
// FUNCTION: 0x0047f320
struct Logger {
  void FlushBuffers();
};
extern Logger* g_1268e50;
void Log_FlushIfEnabledE50() {
  if (g_1268e50) {
    g_1268e50->FlushBuffers();
  }
}
