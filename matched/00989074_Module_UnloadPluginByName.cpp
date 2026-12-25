// STATUS: MATCH
// DOES: [Core] C runtime: unloads a DLL that was loaded at first use and puts its table of functions back to the start.
// FLAGS: /O1 /Oy- /hotpatch /Gy
// delayhlp.cpp (VS2005 delayimp.lib): __FUnloadDelayLoadedDLL2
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

static inline void* WINAPI __memcpy(void* dst, const void* src, size_t cb) {
    void* pvRet = dst;
    while (cb--) {
        *(char*)dst = *(char*)src;
        dst = (char*)dst + 1;
        src = (char*)src + 1;
    }
    return pvRet;
}

static inline size_t WINAPI __strlen(const char* sz) {
    const char* szEnd = sz;
    while (*szEnd++) {
    }
    return szEnd - sz - 1;
}

unsigned WINAPI CountOfImports(PCImgThunkData pitdBase);

template <class X>
X PFromRva(RVA rva) {
    return X(PBYTE(&__ImageBase) + rva);
}

static inline void WINAPI OverlayIAT(PImgThunkData pitdDst, PCImgThunkData pitdSrc) {
    __memcpy(pitdDst, pitdSrc, CountOfImports(pitdDst) * sizeof IMAGE_THUNK_DATA);
}

typedef struct UnloadInfo* PUnloadInfo;
typedef struct UnloadInfo {
    PUnloadInfo puiNext;
    PCImgDelayDescr pidd;
} UnloadInfo;

extern "C" PUnloadInfo __puiHead;

struct ULI : public UnloadInfo {
    ULI(PCImgDelayDescr pidd_) {
        pidd = pidd_;
        Link();
    }
    ~ULI() {
        Unlink();
    }
    void* operator new(size_t cb) {
        return ::LocalAlloc(LPTR, cb);
    }
    void operator delete(void* pv) {
        ::LocalFree(pv);
    }
    void Unlink() {
        PUnloadInfo* ppui = &__puiHead;
        while (*ppui && *ppui != this) {
            ppui = &((*ppui)->puiNext);
        }
        if (*ppui == this) {
            *ppui = puiNext;
        }
    }
    void Link() {
        puiNext = __puiHead;
        __puiHead = this;
    }
};

// FUNCTION: 00989074
extern "C" BOOL WINAPI __FUnloadDelayLoadedDLL2(LPCSTR szDll) {
    BOOL fRet = FALSE;
    PUnloadInfo pui = __puiHead;

    for (pui = __puiHead; pui; pui = pui->puiNext) {
        LPCSTR szName = PFromRva<LPCSTR>(pui->pidd->rvaDLLName);
        size_t cbName = __strlen(szName);
        if (cbName == __strlen(szDll) && __memcmp(szDll, szName, cbName) == 0) {
            break;
        }
    }

    if (pui && pui->pidd->rvaUnloadIAT) {
        PCImgDelayDescr pidd = pui->pidd;
        HMODULE* phmod = PFromRva<HMODULE*>(pidd->rvaHmod);
        HMODULE hmod = *phmod;

        PImgThunkData pitdDst = PFromRva<PImgThunkData>(pidd->rvaIAT);
        size_t cb = CountOfImports(pitdDst) * sizeof IMAGE_THUNK_DATA;
        __memcpy(pitdDst, PFromRva<PCImgThunkData>(pui->pidd->rvaUnloadIAT), cb);
        ::FreeLibrary(hmod);
        *phmod = NULL;

        delete reinterpret_cast<ULI*>(pui);

        fRet = TRUE;
    }
    return fRet;
}
