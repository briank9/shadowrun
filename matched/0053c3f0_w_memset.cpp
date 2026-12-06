// STATUS: MATCH
extern "C" void* __cdecl memset(void* dst, int v, unsigned int n);
extern int g_int_12799a4;
extern char g_buf_1279a28[0x40];

// FUNCTION: 0053c3f0
void __cdecl w_memset(void)
{
    g_int_12799a4 = 0;
    memset(g_buf_1279a28, 0, 0x40);
}
