// STATUS: MATCH
// DOES: [UI] Creates the 4096-byte block for short-lived menu data.
// NAME: XuiTempPool_Create
// FUNCTION: 00b74dd6
extern "C" void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
struct Buf { int p; int __thiscall Create(); };
int Buf::Create()
{
    int a = (int)Mem_AllocWithFloatConst(0x1000);
    p = a;
    return (a != 0) ? 0 : 0x8007000e;
}
