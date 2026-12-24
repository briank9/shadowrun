// STATUS: MATCH
// DOES: [Audio] Describes the sound file reader to the sound engine.
// NAME: Adept::WSoundIO::GetDeviceDescription
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);
extern const wchar_t g_deviceName[];

namespace Adept {
struct DeviceDesc {
    unsigned id;
    bool canWrite;
    bool canRead;
    wchar_t name[16];
    unsigned nameLength;
};

struct WSoundIO {
    void* vptr;
    unsigned deviceID;
    int vf07(unsigned id, DeviceDesc& desc);
};

// FUNCTION: 004dbe30
int WSoundIO::vf07(unsigned id, DeviceDesc& desc)
{
    if (id != deviceID)
        return 31;
    desc.canRead = true;
    desc.canWrite = false;
    desc.id = deviceID;
    wcsncpy_s(desc.name, 16, g_deviceName, 16);
    desc.name[15] = 0;
    desc.nameLength = 12;
    return 1;
}
}
