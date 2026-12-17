// STATUS: MATCH
extern "C" __declspec(dllimport) void __cdecl ImportCall2(void* p, int n);

// FUNCTION: 00404890
void Import_0x104(void* p)
{
    ImportCall2(p, 0x104);
}
