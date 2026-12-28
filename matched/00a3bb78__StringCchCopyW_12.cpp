// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /hotpatch
// DOES: [Text] Copies a wide text into a buffer of limited size; sizes above 0x7fffffff are refused.
// FUNCTION: 00a3bb78 _StringCchCopyW@12
extern "C" long __stdcall StringCopyWorkerW_12(wchar_t* d, unsigned int n, const wchar_t* s);
extern "C" long __stdcall StringCchCopyW(wchar_t* pszDest, unsigned int cchDest, const wchar_t* pszSrc) {
    if (cchDest > 0x7fffffffu) return 0x80070057;
    return StringCopyWorkerW_12(pszDest, cchDest, pszSrc);
}
