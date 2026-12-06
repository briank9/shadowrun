// STATUS: MATCH
void Singleton_Init_6320c0();
extern short g_127a0ec;
// FUNCTION: 00632250
void* Singleton_GetLazy()
{
    if (g_127a0ec == 0) Singleton_Init_6320c0();
    return &g_127a0ec;
}
