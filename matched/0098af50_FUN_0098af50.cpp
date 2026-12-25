// STATUS: MATCH
// DOES: [Audio] Asks Windows for the speed of the high-resolution counter.
__declspec(dllimport) int __stdcall Wwise_Import_98af50(int a);

// FUNCTION: 0098af50
int FUN_0098af50(int a)
{
    return Wwise_Import_98af50(a);
}
