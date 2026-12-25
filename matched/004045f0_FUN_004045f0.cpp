// STATUS: MATCH
// NAME: Text_LengthWideMax512
// DOES: [Text] Returns the length of a wide text of at most 512 characters.
extern "C" __declspec(dllimport) void __cdecl ImportCall2(void* p, int n);

// FUNCTION: 004045f0
void Import_0x200(void* p)
{
    ImportCall2(p, 0x200);
}
