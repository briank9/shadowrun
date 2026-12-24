// STATUS: MATCH
// COMPILER: 4035
// FLAGS: /O1 /Oy- /Gy /GS /hotpatch
typedef unsigned short wchar_t;
typedef unsigned long DWORD;
typedef long HRESULT;
typedef int BOOL;
typedef void* HWND;

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringW(const wchar_t*);
extern "C" __declspec(dllimport) HWND __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) int __stdcall MessageBoxW(HWND, const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) void __stdcall DebugBreak();

HRESULT __cdecl StringCchPrintfW(wchar_t* dst, unsigned cch, const wchar_t* fmt, ...);
HRESULT __stdcall StringCchLengthW(const wchar_t* psz, unsigned cchMax, unsigned* pcch);
HRESULT __stdcall StringCchCopyA(char* dst, unsigned cch, const char* src);
HRESULT __stdcall StringCchCopyW(wchar_t* dst, unsigned cch, const wchar_t* src);
const wchar_t* __stdcall DXGetErrorStringW(HRESULT hr);

// FUNCTION: 00a3bc2d
HRESULT __stdcall DXTraceW(const char* strFile, DWORD dwLine, HRESULT hr, const wchar_t* strMsg, BOOL bPopMsgBox)
{
    char strBufferFile[260];
    wchar_t strBufferLine[128];
    wchar_t strBufferError[256];
    wchar_t strBufferMsg[1024];
    wchar_t strBuffer[3000];

    StringCchPrintfW(strBufferLine, 128, L"%ld", dwLine);
    if (strFile) {
        StringCchPrintfW(strBuffer, 3000, L"%S(%s): ", strFile, strBufferLine);
        OutputDebugStringW(strBuffer);
    }

    unsigned nMsgLen = 0;
    if (strMsg) {
        StringCchLengthW(strMsg, 1024, &nMsgLen);
        if (nMsgLen > 0) {
            OutputDebugStringW(strMsg);
            OutputDebugStringW(L" ");
        }
    }

    StringCchPrintfW(strBufferError, 256, L"%s (0x%0.8x)", DXGetErrorStringW(hr), hr);
    StringCchPrintfW(strBuffer, 3000, L"hr=%s", strBufferError);
    OutputDebugStringW(strBuffer);
    OutputDebugStringW(L"\n");

    if (bPopMsgBox) {
        StringCchCopyA(strBufferFile, 260, "");
        if (strFile)
            StringCchCopyA(strBufferFile, 260, strFile);

        StringCchCopyW(strBufferMsg, 1024, L"");
        if (nMsgLen > 0)
            StringCchPrintfW(strBufferMsg, 1024, L"Calling: %s\n", strMsg);

        StringCchPrintfW(strBuffer, 3000, L"File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?",
                         strBufferFile, strBufferLine, strBufferError, strBufferMsg);

        int nResult = MessageBoxW(GetForegroundWindow(), strBuffer, L"Unexpected error encountered", 0x14);
        if (nResult == 6)
            DebugBreak();
    }
    return hr;
}
// NAME: DXTraceW
// DOES: [Core] Writes a DirectX error with file, line and error text to the debug output and, if asked, shows a dialog that offers to start the debugger (wide-character version).
