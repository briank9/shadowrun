// STATUS: MATCH
// FUNCTION: 004877e0
extern const char g_chkObj;
extern int Chk(const void* p);
void Fn(int a, int b, int* p) {
    if (Chk(&g_chkObj)) __debugbreak();
    *p = 0;
}
