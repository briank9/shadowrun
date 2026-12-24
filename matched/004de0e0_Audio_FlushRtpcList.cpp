// STATUS: MATCH
// DOES: [Audio] Sends every changed RTPC value of the map to the sound engine and clears its dirty flag.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// Walks the RTPC map and pushes the dirty values to AK::SoundEngine::SetRTPCValue.
#define _SECURE_SCL 0
#include <map>
struct RtpcItem { float value; char dirty; };
typedef std::map<int, RtpcItem*> RtpcMap;
extern RtpcMap* g_RtpcList;                 // DAT_01279038

namespace AK {
struct SoundEngine {
  static int SetRTPCValue(const wchar_t* id, float value, unsigned int flags);
};
}

// FUNCTION: 004de0e0
void Audio_FlushRtpcList(bool on) {
  if (on) {
    for (RtpcMap::iterator it = g_RtpcList->begin(); it != g_RtpcList->end(); ++it) {
      RtpcItem* pf = it->second;
      if (pf->dirty) {
        AK::SoundEngine::SetRTPCValue((const wchar_t*)it->first, pf->value, 0xffffffff);
        pf->dirty = 0;
      }
    }
  }
}
