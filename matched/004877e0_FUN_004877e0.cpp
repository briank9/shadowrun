// STATUS: MATCH
// DOES: [Core] Not made: reports "Option not supported." to an empty assert function and sets the result to zero.
// FUNCTION: 004877e0
extern const char g_chkObj;
extern int Chk(const void* p);
void Fn(int a, int b, int* p) {
    if (Chk(&g_chkObj)) __debugbreak();
    *p = 0;
}
