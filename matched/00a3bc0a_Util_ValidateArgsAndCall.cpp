// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /hotpatch
// DOES: [Text] Works out the length of a wide text with checks: null and sizes above 0x7fffffff are refused.
// NAME: StringCchLengthW
int __stdcall Str_NulLengthChecked(void* p, unsigned n, int x);

// FUNCTION: 00a3bc0a
int __stdcall Mem_ValidateSizeThenAlloc(void* p, unsigned n, int x) {
    if (p == 0 || n > 0x7fffffff) return 0x80070057;
    return Str_NulLengthChecked(p, n, x);
}
