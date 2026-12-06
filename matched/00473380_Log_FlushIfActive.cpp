// STATUS: 50.0% original loads the global into ecx and tests the register (mov ecx,[g]; test ecx,ecx; je; jmp); compiler folds the load into cmp [g],0
// FUNCTION: 0x00473380
extern int g_dat_1268d40;
void Log_FlushBuffers();

void Log_FlushIfActive()
{
    int flag = g_dat_1268d40;
    if (flag != 0)
        Log_FlushBuffers();
}
