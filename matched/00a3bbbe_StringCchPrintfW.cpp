// STATUS: MATCH (/O1 /Gy /hotpatch)
// FUNCTION: 00a3bbbe
// FLAGS: /O1 /Gy /hotpatch
// DOES: [Text] Builds a wide text by a format and further values in a buffer of limited size; sizes above 0x7fffffff are refused.
#include <stdarg.h>
typedef long HRESULT;
typedef wchar_t* STRSAFE_LPWSTR;
typedef const wchar_t* STRSAFE_LPCWSTR;
typedef unsigned int size_t;
extern "C" HRESULT __stdcall StringVPrintfWorkerW(STRSAFE_LPWSTR d, size_t c, STRSAFE_LPCWSTR fmt, va_list ap);
HRESULT __cdecl StringCchPrintfW_impl(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...) {
    HRESULT hr;
    if (cchDest > 0x7fffffff) {
        hr = (HRESULT)0x80070057;
    } else {
        va_list argList;
        va_start(argList, pszFormat);
        hr = StringVPrintfWorkerW(pszDest, cchDest, pszFormat, argList);
        va_end(argList);
    }
    return hr;
}
