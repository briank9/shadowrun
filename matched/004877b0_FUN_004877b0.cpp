// STATUS: MATCH
// FUNCTION: 004877b0
extern const char g_chkObj;
extern int Chk(const void* p);
extern "C" void* memset(void*, int, unsigned int);
void Fn(int a, int b, void* p) {
    if (Chk(&g_chkObj)) __debugbreak();
    memset(p, 0, 0x80);
}
