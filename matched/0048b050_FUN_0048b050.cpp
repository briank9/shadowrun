// STATUS: MATCH
// DOES: [Files] Returns whether a file action that runs in the background has ended and stores the number of bytes.
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern "C" __declspec(dllimport) int __stdcall Imp_198b178(void* obj, int a1, int* lp, int flag);
struct Obj48b050 {
    char pad_0[0x20];
    void* o20;            // +0x20
    bool Fn48b050(int a1, int* out, unsigned char flag);
};

// FUNCTION: 0048b050
bool Obj48b050::Fn48b050(int a1, int* out, unsigned char flag) {
    int L = 0;
    int r = Imp_198b178(o20, a1, &L, flag != 0);
    bool b = r != 0;
    *out = L;
    return b;
}
