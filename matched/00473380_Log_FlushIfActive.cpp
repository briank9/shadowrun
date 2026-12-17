// STATUS: MATCH (global is an object pointer; thiscall flush on it)
// FUNCTION: 0x00473380
struct Log { void FlushBuffers(); };
extern Log* g_dat_1268d40;

void Log_FlushIfActive()
{
    Log* l = g_dat_1268d40;
    if (l != 0)
        l->FlushBuffers();
}
