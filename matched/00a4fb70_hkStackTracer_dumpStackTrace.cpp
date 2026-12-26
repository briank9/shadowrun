// FUNCTION: 0x00a4fb70
// STATUS: MATCH
// FLAGS: /O2 /GS-
// DOES: [Debug] Prints a list of calling functions with file, line and name, as far as Windows knows them.

#include <string.h>

typedef void* HANDLE;
typedef unsigned long DWORD;
typedef unsigned __int64 DWORD64;
typedef int BOOL;

extern "C" {
    __declspec(dllimport) HANDLE __stdcall GetCurrentProcess(void);
    __declspec(dllimport) int __cdecl _snprintf(char* buf, size_t count, const char* fmt, ...);
}

struct IMAGEHLP_SYMBOL {
    DWORD SizeOfStruct;
    DWORD Address;
    DWORD Size;
    DWORD Flags;
    DWORD MaxNameLength;
    char Name[1];
};

struct IMAGEHLP_LINE64 {
    DWORD SizeOfStruct;
    void* Key;
    DWORD LineNumber;
    char* FileName;
    DWORD64 Address;
};

typedef BOOL (__stdcall *pSymGetSymFromAddr)(HANDLE, DWORD, DWORD*, IMAGEHLP_SYMBOL*);
typedef BOOL (__stdcall *pSymGetLineFromAddr64)(HANDLE, DWORD64, DWORD*, IMAGEHLP_LINE64*);

extern pSymGetSymFromAddr s_SymGetSymFromAddr;
extern pSymGetLineFromAddr64 s_SymGetLineFromAddr64;
extern bool s_warnedNoSymbols;

typedef void (__cdecl *PrintFunc)(const char*, void*);

struct hkStackTracer {
    void dumpStackTrace(const unsigned long* trace, int maxtrace, PrintFunc pfunc, void* context);
};

void hkStackTracer::dumpStackTrace(const unsigned long* trace, int maxtrace, PrintFunc pfunc, void* context) {
    HANDLE curproc = GetCurrentProcess();

    for (int i = 0; i < maxtrace; ++i) {
        DWORD symAddress = trace[i];

        char symBuf[2048];
        IMAGEHLP_SYMBOL* sym = (IMAGEHLP_SYMBOL*)symBuf;
        memset(sym, 0, sizeof(IMAGEHLP_SYMBOL));
        sym->SizeOfStruct = sizeof(IMAGEHLP_SYMBOL);
        sym->MaxNameLength = sizeof(symBuf) - sizeof(IMAGEHLP_SYMBOL);

        DWORD offsetFromSymbol = 0;
        if (!s_SymGetSymFromAddr(curproc, symAddress, &offsetFromSymbol, sym)) {
            if (!s_warnedNoSymbols) {
                pfunc(
                    "**************************************************************\n"
                    "* Cannot find symbol for an address\n"
                    "* Either debug information was not found or your version of\n"
                    "* dbghelp.dll may be too old to understand the debug format.\n"
                    "* See the comments in hkStackTracer::hkStackTracer()\n"
                    "* ..\\hkbase/memory/impl/hkStackTracerWin32.cxx\n"
                    "**************************************************************\n",
                    context);
                s_warnedNoSymbols = true;
            }
            strcpy(sym->Name, "(unknown)");
        } else {
            if (strcmp(sym->Name, "WinMain") == 0) {
                break;
            }
        }

        IMAGEHLP_LINE64 line;
        memset(&line, 0, sizeof(IMAGEHLP_LINE64));
        line.SizeOfStruct = sizeof(IMAGEHLP_LINE64);
        s_SymGetLineFromAddr64(curproc, (DWORD64)symAddress, &offsetFromSymbol, &line);

        char buf[2048];
        _snprintf(buf, sizeof(buf), "%s(%i):'%s'\n", line.FileName, line.LineNumber, sym->Name);
        pfunc(buf, context);
    }

    pfunc("-------------------------------------------------------------------\n\n", context);
}
