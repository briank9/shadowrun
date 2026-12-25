// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: plays a sound event by its name; reports unknown names to the monitor.
// FUNCTION: 0x0098d780
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned short wchar_t;
struct AkCustomParamType;

struct Mgr {
    unsigned long GetEventID(const wchar_t* in_pszEventName);
};

extern Mgr* g_pMgr;
void __cdecl LogError(const wchar_t* msg, const wchar_t* name);

inline unsigned long GetIDFromString(const wchar_t* in_pszEventName) {
    if (g_pMgr)
        return g_pMgr->GetEventID(in_pszEventName);
    return 0xFFFFFFFF;
}

namespace AK {
namespace SoundEngine {
    unsigned long __cdecl PostEvent(unsigned long in_eventID, unsigned long in_gameObjectID, unsigned long in_uFlags, void* in_pfnCallback, void* in_pCookie, AkCustomParamType* in_pCustomParam);
    unsigned long __cdecl PostEvent(const wchar_t* in_pszEventName, unsigned long in_gameObjectID, AkCustomParamType* in_pCustomParam);
}
}

unsigned long __cdecl AK::SoundEngine::PostEvent(const wchar_t* in_pszEventName, unsigned long in_gameObjectID, AkCustomParamType* in_pCustomParam) {
    unsigned long ulEventID = GetIDFromString(in_pszEventName);
    if (ulEventID == 0xFFFFFFFF) {
        LogError(L"Unknown Event name : ", in_pszEventName);
        ulEventID = 0xFFFFFFFF;
    }
    return PostEvent(ulEventID, in_gameObjectID, 0, 0, 0, in_pCustomParam);
}
