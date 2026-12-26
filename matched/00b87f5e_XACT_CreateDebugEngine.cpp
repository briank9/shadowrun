// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Audio] Creates the XACT sound engine; takes the test version when the registry or the start marks ask for it (inline function from xact3.h).
// xact3.h inline XACT3CreateEngine (registry DebugEngine check, then CoCreateInstance)
typedef unsigned long DWORD;
typedef long LONG;
typedef long HRESULT;
typedef int BOOL;
typedef struct HKEY__* HKEY;
typedef unsigned char BYTE;
struct GUID { unsigned long d1; unsigned short d2, d3; unsigned char d4[8]; };
struct IUnknown;
struct IXACT3Engine;
extern "C" __declspec(dllimport) LONG __stdcall RegOpenKeyExW(HKEY, const wchar_t*, DWORD, DWORD, HKEY*);
extern "C" __declspec(dllimport) LONG __stdcall RegQueryValueExW(HKEY, const wchar_t*, DWORD*, DWORD*, BYTE*, DWORD*);
extern "C" __declspec(dllimport) LONG __stdcall RegCloseKey(HKEY);
extern "C" __declspec(dllimport) HRESULT __stdcall CoCreateInstance(const GUID&, IUnknown*, DWORD, const GUID&, void**);
extern const GUID CLSID_XACTEngine, CLSID_XACTAuditionEngine, CLSID_XACTDebugEngine, IID_IXACT3Engine;

#define XACT_FLAG_API_AUDITION_MODE 0x00000001
#define XACT_FLAG_API_DEBUG_MODE    0x00000002

// FUNCTION: 00b87f5e
HRESULT __stdcall XACT3CreateEngine(DWORD dwCreationFlags, IXACT3Engine** ppEngine)
{
    HRESULT hr;
    HKEY    key;
    DWORD   data;
    DWORD   type = 4;
    DWORD   dataSize = sizeof(DWORD);
    BOOL    debug = (dwCreationFlags & XACT_FLAG_API_DEBUG_MODE) ? 1 : 0;
    BOOL    audition = (dwCreationFlags & XACT_FLAG_API_AUDITION_MODE) ? 1 : 0;

    if (!debug && !audition)
    {
        if (RegOpenKeyExW((HKEY)0x80000002, L"Software\\Microsoft\\XACT", 0, 0x20019, &key) == 0)
        {
            if (RegQueryValueExW(key, L"DebugEngine", 0, &type, (BYTE*)&data, &dataSize) == 0)
            {
                if (data)
                {
                    debug = 1;
                }
            }
            RegCloseKey(key);
        }
    }

    hr = CoCreateInstance(audition ? CLSID_XACTAuditionEngine
                          : (debug ? CLSID_XACTDebugEngine : CLSID_XACTEngine),
                          0, 1, IID_IXACT3Engine, (void**)ppEngine);
    return hr;
}
