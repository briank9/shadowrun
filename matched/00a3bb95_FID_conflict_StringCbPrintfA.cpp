// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /hotpatch
// DOES: [Text] Builds a text by a format and further values in a buffer of limited size; sizes above 0x7fffffff are refused.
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
