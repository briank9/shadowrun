// STATUS: MATCH
// DOES: [Rendering] Sets an option of the NVIDIA driver for computers with several graphics cards.
// NAME: Nvidia_SetMultiGpuOption
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) int __cdecl _strupr_s(char*, unsigned int);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

struct AdapterId {
    char Driver[512];
    char Description[512];
    char DeviceName[32];
    int rest[11];
};

struct ID3D {
    virtual long __stdcall s0() = 0;
    virtual long __stdcall s1() = 0;
    virtual long __stdcall s2() = 0;
    virtual long __stdcall s3() = 0;
    virtual long __stdcall s4() = 0;
    virtual long __stdcall GetAdapterIdentifier(unsigned int adapter, unsigned long flags, AdapterId* id) = 0;
};

extern ID3D* g_d3d;
extern int g_nvMode;
int AssertFail(const wchar_t* msg);

typedef int (__cdecl *NvGetFn)(int, int*);
typedef int (__cdecl *NvSetFn)(int, int);

// FUNCTION: 00678ab0
void GPU_SetNvidiaSetting()
{
    int value;
    AdapterId id;
    void* h = LoadLibraryA("NVCPL.dll");
    if (h) {
        g_d3d->GetAdapterIdentifier(0, 0, &id);
        _strupr_s(id.Description, 0x200);
        if (strstr(id.Description, "NVIDIA") && strnlen(id.Description, 0x200)) {
            NvGetFn get = (NvGetFn)GetProcAddress(h, "NvCplGetDataInt");
            NvSetFn set = (NvSetFn)GetProcAddress(h, "NvCplSetDataInt");
            if (get && set) {
                value = 1;
                get(8, &value);
                if (value > 1 && (g_nvMode == 1 || g_nvMode == 2 || g_nvMode == 4)) {
                    set(9, g_nvMode);
                    return;
                }
            } else {
                if (AssertFail(L"Unable to obtain pointer to NvCplGetDataInt()/NvCplSetDataInt()."))
                    __debugbreak();
            }
        }
    }
}
