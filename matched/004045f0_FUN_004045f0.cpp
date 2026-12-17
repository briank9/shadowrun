// STATUS: MATCH
extern "C" __declspec(dllimport) void __cdecl ImportCall2(void* p, int n);

// FUNCTION: 004045f0
void Import_0x200(void* p)
{
    ImportCall2(p, 0x200);
}
