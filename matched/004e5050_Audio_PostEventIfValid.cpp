// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% (not yet checked))
namespace AK { namespace SoundEngine {
unsigned long __cdecl PostEvent(unsigned long a, unsigned long b, unsigned long c);
} }
struct AudioEvt { char pad_0[0xc]; unsigned long evt; unsigned long obj; unsigned long val; unsigned long pad_1; unsigned long dst; void PostEventIfValid(); };
// FUNCTION: 004e5050
void AudioEvt::PostEventIfValid() {
    if (evt != 0xffffffff) {
        AK::SoundEngine::PostEvent(evt, obj, 0);
        dst = val;
    }
}
