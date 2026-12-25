// STATUS: MATCH (global is an object pointer; thiscall flush on it)
// NAME: BinaryLog_Flush
// DOES: [Debug] Waits until the binary log is written completely, when there is one.
// FUNCTION: 0x00473380
struct Log { void FlushBuffers(); };
extern Log* g_dat_1268d40;

void Log_FlushIfActive()
{
    Log* l = g_dat_1268d40;
    if (l != 0)
        l->FlushBuffers();
}
