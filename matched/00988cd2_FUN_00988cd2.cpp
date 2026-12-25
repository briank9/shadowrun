// STATUS: MATCH
// DOES: [Core] Copies a table of function addresses; its length is that of the table that ends with a zero.
// register-arg static __stdcall: dst in eax, src on stack (ret 4); same-file noinline + caller
// FUNCTION: 00988cd2 ?CopyImports@@YGXPAHPAD@Z
// FLAGS: /O1 /Gy /hotpatch
extern "C" int __stdcall CountOfImports(int* p);  // 00988c6f
static __declspec(noinline) void __stdcall CopyImports(int* dst, char* src) {
    int n = CountOfImports(dst) * 4;
    char* s = src;
    if (n) {
        int diff = (char*)dst - s;
        do {
            char c = *s;
            n--;
            s[diff] = c;
            s++;
        } while (n);
    }
}
void caller1(int* a, char* b, int* c, char* d) {
    CopyImports(a, b);
    CopyImports(c, d);
}
