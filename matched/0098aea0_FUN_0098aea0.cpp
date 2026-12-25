// STATUS: MATCH
// DOES: [Audio] Sets a Windows event.
// FUNCTION: 0098aea0
extern "C" __declspec(dllimport) int __stdcall Imported_0098aea0(int a);
int __cdecl FUN_0098aea0(int* p) {
    return Imported_0098aea0(*p);
}
