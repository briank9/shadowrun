// STATUS: MATCH
// DOES: [Core] C runtime: finds the addresses of all functions of a DLL that is otherwise loaded at first use.
// FLAGS: /O1 /Oy- /hotpatch /Gy
// delayhlp.cpp (VS2005 delayimp.lib): __HrLoadAllImportsForDll
#include <windows.h>
#include <delayimp.h>

extern "C" const IMAGE_DOS_HEADER __ImageBase;

static __declspec(noinline) int WINAPI __memcmp(const void* pv1, const void* pv2, size_t cb) {
    if (!cb) {
        return 0;
    }
    while (--cb && *(char*)pv1 == *(char*)pv2) {
        pv1 = (char*)pv1 + 1;
        pv2 = (char*)pv2 + 1;
    }
    return *((unsigned char*)pv1) - *((unsigned char*)pv2);
}

static inline size_t WINAPI __strlen(const char* sz) {
    const char* szEnd = sz;
    while (*szEnd++) {
    }
    return szEnd - sz - 1;
}

__declspec(noinline) unsigned WINAPI CountOfImports(PCImgThunkData pitdBase) {
    unsigned cRet = 0;
    PCImgThunkData pitd = pitdBase;
    while (pitd->u1.Function) {
        pitd++;
        cRet++;
    }
    return cRet;
}

template <class X>
X PFromRva(RVA rva) {
    return X(PBYTE(&__ImageBase) + rva);
}

static inline PIMAGE_NT_HEADERS WINAPI PinhFromImageBase(HMODULE hmod) {
    return PIMAGE_NT_HEADERS(PBYTE(hmod) + PIMAGE_DOS_HEADER(hmod)->e_lfanew);
}

extern "C" FARPROC WINAPI __delayLoadHelper2(PCImgDelayDescr pidd, FARPROC* ppfnIATEntry);

// FUNCTION: 00988fd8
extern "C" HRESULT WINAPI __HrLoadAllImportsForDll(LPCSTR szDll) {
    HRESULT hrRet = HRESULT_FROM_WIN32(ERROR_MOD_NOT_FOUND);
    PIMAGE_NT_HEADERS pinh = PinhFromImageBase(HMODULE(&__ImageBase));

    if (pinh->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT].Size) {
        PCImgDelayDescr pidd;
        pidd = PFromRva<PCImgDelayDescr>(
            pinh->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT].VirtualAddress);

        while (pidd->rvaDLLName) {
            LPCSTR szDllCur = PFromRva<LPCSTR>(pidd->rvaDLLName);
            size_t cchDllCur = __strlen(szDllCur);
            if (cchDllCur == __strlen(szDll) && __memcmp(szDll, szDllCur, cchDllCur) == 0) {
                break;
            }
            pidd++;
        }
        if (pidd->rvaDLLName) {
            FARPROC* ppfnIATEntry = PFromRva<FARPROC*>(pidd->rvaIAT);
            size_t cpfnIATEntries = CountOfImports(PCImgThunkData(ppfnIATEntry));
            FARPROC* ppfnIATEntryMax = ppfnIATEntry + cpfnIATEntries;

            for (; ppfnIATEntry < ppfnIATEntryMax; ppfnIATEntry++) {
                __delayLoadHelper2(pidd, ppfnIATEntry);
            }
            hrRet = S_OK;
        }
    }
    return hrRet;
}
