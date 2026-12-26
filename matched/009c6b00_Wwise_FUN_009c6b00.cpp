// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x00 of the object, takes the lock at 0195af58 and returns the object.
// NAME: Wwise_Obj_Init_009c6b00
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
