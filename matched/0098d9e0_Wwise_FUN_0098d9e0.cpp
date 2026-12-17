// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall Imp_0198b244(int);

// FUNCTION: 0098d9e0
void FUN_0098d9e0(int* p) {
    Imp_0198b244(*p);
    *p = 0;
}
