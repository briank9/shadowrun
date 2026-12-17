// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall HavokImportFn2(int a, int b);

// FUNCTION: 00ada110
int FUN_00ada110(int a, int b) {
    return HavokImportFn2(a, b);
}
