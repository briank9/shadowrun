// STATUS: 23.3% stack-arg order of the first callee (eax=local, push entry eax, push &local14) not reproduced
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
static __declspec(noinline) void Init_ResetAndStoreDword(int* a, void* b, unsigned int c)
{
    *a = 0;
    *(unsigned int*)b = c;
}
void __stdcall Resource_InvokeChainForHandle(unsigned int h, void* p);

// FUNCTION: 00408d80
void Wrap_InitStoreDwordInvoke(unsigned int param_1)
{
    unsigned int local_18;
    unsigned char local_14[20];
    unsigned int u;
    Init_ResetAndStoreDword((int*)&local_18, local_14, u);
    Resource_InvokeChainForHandle(param_1, local_14);
}
