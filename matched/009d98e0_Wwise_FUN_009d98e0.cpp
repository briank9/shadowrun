// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a file by its id as a stream for reading or writing on demand, on the device that belongs to it; errors go to the monitor.
// NAME: Wwise::StreamMgr_CreateStdById_009d98e0
// FUNCTION: 0x009d98e0

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2,
    AK_FileNotFound = 0x42
};

extern "C" void Monitor_PostError(unsigned long code);

struct FileSystemFlags {
    unsigned long u00;
    unsigned long u04;
    unsigned long u08;
    unsigned long u0c;
    unsigned char b10;
};

struct FileDesc {
    unsigned long pad[6];
    unsigned long deviceID;
    unsigned long u1c;
};

struct IFileLocationResolver {
    virtual AKRESULT Open(const void* name, int openMode, FileSystemFlags* pFlags, FileDesc& outDesc);
};

struct IStreamDevice {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual AKRESULT CreateStd(FileDesc& desc, int openMode, void** outStream);
};

extern IFileLocationResolver* g_pFileLocResolver;
extern IStreamDevice** g_arDevicesBegin;
extern IStreamDevice** g_arDevicesEnd;

static __forceinline IStreamDevice* GetDevice(unsigned long id) {
    if (id >= (unsigned long)(g_arDevicesEnd - g_arDevicesBegin)) {
        return 0;
    }
    return g_arDevicesBegin[id];
}

AKRESULT __stdcall Wwise_FUN_009d98e0(const void* name, FileSystemFlags* pFlags, int openMode, void** outStream) {
    FileDesc desc;
    AKRESULT res = g_pFileLocResolver->Open(name, openMode, pFlags, desc);
    if (res != AK_Success) {
        if (!pFlags || pFlags->u00 != 0 || pFlags->u04 != 0 || pFlags->b10 != 0) {
            if (res == AK_FileNotFound) {
                Monitor_PostError(0x3f0);
                return res;
            }
            Monitor_PostError(0x3f1);
        }
        return res;
    }
    IStreamDevice* pDev = GetDevice(desc.deviceID);
    if (!pDev) {
        return AK_Fail;
    }
    return pDev->CreateStd(desc, openMode, outStream);
}
