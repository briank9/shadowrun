// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Joins two texts and sends the result to the sound monitor; "Error" when they are too long together.

extern "C" {
    __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short*);
    __declspec(dllimport) int __cdecl _snwprintf(unsigned short*, unsigned int, const unsigned short*, ...);
}

namespace AK {
namespace SoundEngine {
    int PostMsgMonitor(const unsigned short* msg);
}
}

// FUNCTION: 0098df10
void Log_PostMonitorWideMsg(const unsigned short* s1, const unsigned short* s2) {
    unsigned short buf[256];
    if (s1 && s2) {
        if (wcslen(s1) + wcslen(s2) < 256) {
            _snwprintf(buf, 256, (const unsigned short*)L"%s%s", s1, s2);
            AK::SoundEngine::PostMsgMonitor(buf);
        } else {
            AK::SoundEngine::PostMsgMonitor((const unsigned short*)L"Error");
        }
    }
}
