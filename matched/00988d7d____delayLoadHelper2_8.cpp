// STATUS: 93.5% 573/573 bytes. Aggregate DelayLoadInfo with explicit trailing zero fields and validation via info.pidd retained frame size. Early descriptor setup differs.
// FLAGS: /O1 /Oy- /hotpatch /Gy
// VS2005 delayimp.lib, delay-loaded import resolution.
#include <windows.h>
#include <delayimp.h>

extern "C" const IMAGE_DOS_HEADER __ImageBase;

template<class T> inline T FromRva(RVA rva) {
    return T(PBYTE(&__ImageBase) + rva);
}

struct UnloadInfo {
    UnloadInfo* next;
    PCImgDelayDescr descriptor;
};
extern "C" UnloadInfo* __puiHead;

struct InternalDescriptor {
    DWORD attributes;
    LPCSTR name;
    HMODULE* module;
    PImgThunkData iat;
    PCImgThunkData imports;
    PCImgThunkData bound;
    PCImgThunkData unload;
    DWORD timestamp;
};

// FUNCTION: 00988d7d
extern "C" FARPROC WINAPI __delayLoadHelper2(PCImgDelayDescr desc, FARPROC* slot)
{
    const InternalDescriptor d = {
        desc->grAttrs,
        FromRva<LPCSTR>(desc->rvaDLLName),
        FromRva<HMODULE*>(desc->rvaHmod),
        FromRva<PImgThunkData>(desc->rvaIAT),
        FromRva<PCImgThunkData>(desc->rvaINT),
        FromRva<PCImgThunkData>(desc->rvaBoundIAT),
        FromRva<PCImgThunkData>(desc->rvaUnloadIAT),
        desc->dwTimeStamp
    };
    DelayLoadInfo info = {sizeof(info), desc, slot, d.name, {0}, 0, 0, 0};
    if ((dlattrRva & info.pidd->grAttrs) == 0) {
        PDelayLoadInfo err = &info;
        RaiseException(VcppException(ERROR_SEVERITY_ERROR, ERROR_INVALID_PARAMETER), 0, 1, (ULONG_PTR*)&err);
        return 0;
    }

    HMODULE module = *d.module;
    unsigned index = (PImgThunkData)slot - d.iat;
    PCImgThunkData thunk = d.imports + index;
    info.dlp.fImportByName = !IMAGE_SNAP_BY_ORDINAL(thunk->u1.Ordinal);
    if (info.dlp.fImportByName)
        info.dlp.szProcName = (LPCSTR)FromRva<PIMAGE_IMPORT_BY_NAME>(thunk->u1.AddressOfData)->Name;
    else
        info.dlp.dwOrdinal = IMAGE_ORDINAL(thunk->u1.Ordinal);

    FARPROC fn = 0;
    if (__pfnDliNotifyHook2) {
        fn = __pfnDliNotifyHook2(dliStartProcessing, &info);
        if (fn) goto done;
    }

    if (!module) {
        if (__pfnDliNotifyHook2)
            module = (HMODULE)__pfnDliNotifyHook2(dliNotePreLoadLibrary, &info);
        if (!module)
            module = LoadLibraryA(info.szDll);
        if (!module) {
            info.dwLastError = GetLastError();
            if (__pfnDliFailureHook2)
                module = (HMODULE)__pfnDliFailureHook2(dliFailLoadLib, &info);
            if (!module) {
                PDelayLoadInfo err = &info;
                RaiseException(VcppException(ERROR_SEVERITY_ERROR, ERROR_MOD_NOT_FOUND), 0, 1, (ULONG_PTR*)&err);
                return info.pfnCur;
            }
        }
        HMODULE previous = (HMODULE)InterlockedExchange((LONG*)d.module, (LONG)module);
        if (previous != module) {
            if (desc->rvaUnloadIAT) {
                UnloadInfo* item = (UnloadInfo*)LocalAlloc(LPTR, sizeof(UnloadInfo));
                if (item) {
                    item->descriptor = desc;
                    item->next = __puiHead;
                    __puiHead = item;
                }
            }
        } else {
            FreeLibrary(module);
        }
    }

    info.hmodCur = module;
    if (__pfnDliNotifyHook2)
        fn = __pfnDliNotifyHook2(dliNotePreGetProcAddress, &info);
    if (!fn) {
        if (desc->rvaBoundIAT && desc->dwTimeStamp) {
            PIMAGE_DOS_HEADER dos = (PIMAGE_DOS_HEADER)module;
            PIMAGE_NT_HEADERS nt = (PIMAGE_NT_HEADERS)((PBYTE)module + dos->e_lfanew);
            if (nt->Signature == IMAGE_NT_SIGNATURE &&
                nt->FileHeader.TimeDateStamp == d.timestamp &&
                module == (HMODULE)nt->OptionalHeader.ImageBase)
                fn = (FARPROC)d.bound[index].u1.Function;
        }
        if (!fn) fn = GetProcAddress(module, info.dlp.szProcName);
        if (!fn) {
            info.dwLastError = GetLastError();
            if (__pfnDliFailureHook2)
                fn = __pfnDliFailureHook2(dliFailGetProc, &info);
            if (!fn) {
                PDelayLoadInfo err = &info;
                RaiseException(VcppException(ERROR_SEVERITY_ERROR, ERROR_PROC_NOT_FOUND), 0, 1, (ULONG_PTR*)&err);
                fn = info.pfnCur;
            }
        }
    }
    *slot = fn;
done:
    if (__pfnDliNotifyHook2) {
        info.dwLastError = 0;
        info.hmodCur = module;
        info.pfnCur = fn;
        __pfnDliNotifyHook2(dliNoteEndProcessing, &info);
    }
    return fn;
}
