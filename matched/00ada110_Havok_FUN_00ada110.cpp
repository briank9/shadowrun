// STATUS: MATCH
// DOES: [Physics] Calls the system or library function InterlockedExchangeAdd with the same arguments and returns the result of InterlockedExchangeAdd.
// NAME: Havok_w_InterlockedExchangeAdd
extern "C" __declspec(dllimport) int __stdcall HavokImportFn2(int a, int b);

// FUNCTION: 00ada110
int FUN_00ada110(int a, int b) {
    return HavokImportFn2(a, b);
}
