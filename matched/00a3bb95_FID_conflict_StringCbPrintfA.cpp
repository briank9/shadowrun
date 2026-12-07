// STATUS: 31.0% hotpatch prologue and frame match; original compares [ebp+0xc] in memory with jbe to the call path, args pushed from the frame (ours loads into registers)
// FLAGS: /O2 /Oy- /Gy /hotpatch
extern "C" long __stdcall _StringVPrintfWorkerA_16(char* pszDest, unsigned cbDest, const char* pszFormat, char* args);

// FUNCTION: 00a3bb95
extern "C" long __cdecl FID_conflict__StringCbPrintfA(char* pszDest, unsigned cbDest, const char* pszFormat, ...)
{
    if (cbDest > 0x7fffffff) {
        return 0x80070057;
    }
    char* ap = (char*)&pszFormat + sizeof(pszFormat);
    return _StringVPrintfWorkerA_16(pszDest, cbDest, pszFormat, ap);
}
