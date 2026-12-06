// FLAGS: /O1 /Oy- /Gy /hotpatch
// STATUS: MATCH
int __stdcall Str_NulLengthChecked(void* p, unsigned n, int x);

// FUNCTION: 00a3bbe7
int __stdcall Mem_ValidateSizeThenAlloc(void* p, unsigned n, int x) {
    if (p == 0 || n > 0x7fffffff) return 0x80070057;
    return Str_NulLengthChecked(p, n, x);
}
