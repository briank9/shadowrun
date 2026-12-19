// FUNCTION: 0043b224
extern void* g_ctx;
extern void __stdcall LogErr(void* a, void* b);
extern void __stdcall Raise(int a, int b);
void CatchStub(void* p) {
    LogErr(p, g_ctx);
    Raise(0, 0);
}
