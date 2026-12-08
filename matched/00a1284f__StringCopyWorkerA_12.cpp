// STATUS: 67.2% original compares the count against a literal 0 after the loop (ours reuses the zero in eax)
// FLAGS: /O1 /Oy- /hotpatch /Gy

// FUNCTION: 00a1284f
long __stdcall _StringCopyWorkerA_12(char* pszDest, unsigned int cchDest, const char* pszSrc) {
    long hr = 0;
    if (cchDest == 0) {
        return 0x80070057;
    }
    while (cchDest != 0) {
        if (*pszSrc == 0) {
            break;
        }
        *pszDest = *pszSrc;
        pszDest = pszDest + 1;
        pszSrc = pszSrc + 1;
        cchDest = cchDest - 1;
    }
    if (cchDest == 0) {
        pszDest = pszDest - 1;
        hr = 0x8007007a;
    }
    *pszDest = 0;
    return hr;
}
