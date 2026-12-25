// STATUS: MATCH
// NAME: Text_LengthWideMax260
// DOES: [Text] Returns the length of a wide text of at most 260 characters.
extern "C" __declspec(dllimport) void __cdecl ImportCall2(void* p, int n);

// FUNCTION: 00404890
void Import_0x104(void* p)
{
    ImportCall2(p, 0x104);
}
