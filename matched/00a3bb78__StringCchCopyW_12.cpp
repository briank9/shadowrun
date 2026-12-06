// STATUS: 19.0% hotpatch prologue and frame match; original tail-jumps to the worker after pop ebp, ours calls it and pushes args
// FLAGS: /O2 /Oy- /Gy /hotpatch
// FUNCTION: 00a3bb78 _StringCchCopyW@12
extern "C" long __stdcall StringCopyWorkerW_12(wchar_t* d, unsigned int n, const wchar_t* s);
extern "C" long __stdcall StringCchCopyW(wchar_t* pszDest, unsigned int cchDest, const wchar_t* pszSrc) {
    if (cchDest > 0x7fffffffu) return 0x80070057;
    return StringCopyWorkerW_12(pszDest, cchDest, pszSrc);
}
