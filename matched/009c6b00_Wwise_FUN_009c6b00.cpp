// STATUS: MATCH
extern int g_195af58;
__declspec(dllimport) void __stdcall Api_0198b27c(void* p);

struct S {
    int v;
    S* Wwise_FUN_009c6b00(int x);
};

// FUNCTION: 009c6b00
S* S::Wwise_FUN_009c6b00(int x)
{
    v = x;
    Api_0198b27c(&g_195af58);
    return this;
}
