// STATUS: MATCH
// NAME: DelayLoad_CopyBytes
// DOES: [System] Byte-by-byte memory copy used by the delay-load helper before the C runtime may be called.
// NOTE: a static stdcall function: the compiler passes the first two arguments in ecx and edx (sibling of 00988c1f).
// FLAGS: /O1 /Gy /hotpatch
// FUNCTION: 00988c43 ?DelayLoad_CopyBytes@@YGPAXPAXPBXI@Z
static __declspec(noinline) void* __stdcall DelayLoad_CopyBytes(void* dst, const void* src, unsigned n) {
    void* r = dst;
    while (n) {
        *(char*)dst = *(const char*)src;
        --n;
        dst = (char*)dst + 1;
        src = (const char*)src + 1;
    }
    return r;
}
struct DelayImportCopy { void* a; void* b; int c[4]; };
void* DelayLoad_CopyCaller(DelayImportCopy* t, DelayImportCopy* u) {
    DelayLoad_CopyBytes(t, u, 32);
    return DelayLoad_CopyBytes(u->a, t->b, 16);
}
