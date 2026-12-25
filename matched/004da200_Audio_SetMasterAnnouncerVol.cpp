// STATUS: MATCH
// DOES: [Audio] Sets the volume of the announcer in the sound engine.
// If the flag at +0xd is set, AK::SoundEngine::SetRTPCValue(L"MasterMusicVol", vol, -1) (cdecl, 3 args).
namespace AK { namespace SoundEngine {
int SetRTPCValue(const wchar_t* name, float value, unsigned long gameObjectId);
} }
struct AudioMgr {
    char pad_0[0xd];
    unsigned char flagD;
    void SetMasterMusicVol(float vol);
};
// FUNCTION: 004da200
void AudioMgr::SetMasterMusicVol(float vol) {
    if (flagD != 0) {
        AK::SoundEngine::SetRTPCValue(L"MasterAnnouncerVol", vol, 0xffffffff);
    }
}
