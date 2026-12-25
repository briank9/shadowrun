// STATUS: MATCH
// DOES: [Audio] Sets a value (RTPC) of the sound engine, for one object or for all, when sound is switched on.
void __cdecl AK_SoundEngine_SetRTPCValue(const wchar_t* name, float value, unsigned long t);
struct AudioObj {
    char pad0[0xd];
    char enabled;
    void SetRtpcIfEnabled(const wchar_t* name, float value, unsigned long t);
};
// FUNCTION: 004da2a0
void AudioObj::SetRtpcIfEnabled(const wchar_t* name, float value, unsigned long t) {
    if (enabled != 0) {
        if (t == 0) {
            t = 0xffffffff;
        }
        AK_SoundEngine_SetRTPCValue(name, value, t);
    }
}
