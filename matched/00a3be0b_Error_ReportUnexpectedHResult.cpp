// STATUS: 91.4% built by a cl 13.10 with /hotpatch: only mov edi,edi, the cookie xor and one store position differ
// FLAGS: /O1 /Gy /MD
typedef unsigned long DWORD;
typedef long HRESULT;
typedef int BOOL;
typedef void* HWND;

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
extern "C" __declspec(dllimport) HWND __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(HWND, const char*, const char*, unsigned);
extern "C" __declspec(dllimport) void __stdcall DebugBreak();

HRESULT __cdecl StringCchPrintfA(char* dst, unsigned cch, const char* fmt, ...);
__declspec(noalias) HRESULT __stdcall StringCchLengthA(const char* psz, unsigned cchMax, unsigned* pcch);
HRESULT __stdcall StringCchCopyA(char* dst, unsigned cch, const char* src);
const char* __stdcall DXGetErrorStringA(HRESULT hr);

// FUNCTION: 00a3be0b
HRESULT __stdcall DXTraceA(const char* strFile, DWORD dwLine, HRESULT hr, const char* strMsg, BOOL bPopMsgBox)
{
    char strBufferFile[260];
    char strBufferLine[128];
    char strBufferError[256];
    char strBufferMsg[1024];
    char strBuffer[3000];

    StringCchPrintfA(strBufferLine, 128, "%ld", dwLine);
    if (strFile) {
        StringCchPrintfA(strBuffer, 3000, "%s(%s): ", strFile, strBufferLine);
        OutputDebugStringA(strBuffer);
    }

    unsigned nMsgLen = 0;
    if (strMsg) {
        StringCchLengthA(strMsg, 1024, &nMsgLen);
        if (nMsgLen > 0) {
            OutputDebugStringA(strMsg);
            OutputDebugStringA(" ");
        }
    }

    StringCchPrintfA(strBufferError, 256, "%s (0x%0.8x)", DXGetErrorStringA(hr), hr);
    StringCchPrintfA(strBuffer, 3000, "hr=%s", strBufferError);
    OutputDebugStringA(strBuffer);
    OutputDebugStringA("\n");

    if (bPopMsgBox) {
        StringCchCopyA(strBufferFile, 260, "");
        if (strFile)
            StringCchCopyA(strBufferFile, 260, strFile);

        StringCchCopyA(strBufferMsg, 1024, "");
        if (nMsgLen > 0)
            StringCchPrintfA(strBufferMsg, 1024, "Calling: %s\n", strMsg);

        StringCchPrintfA(strBuffer, 3000, "File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?",
                         strBufferFile, strBufferLine, strBufferError, strBufferMsg);

        int nResult = MessageBoxA(GetForegroundWindow(), strBuffer, "Unexpected error encountered", 0x14);
        if (nResult == 6)
            DebugBreak();
    }
    return hr;
}
// NAME: DXTraceA
// DOES: [Core] Writes a DirectX error with file, line and error text to the debug output and, if asked, shows a dialog that offers to start the debugger.
