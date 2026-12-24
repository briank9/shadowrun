// STATUS: MATCH 004e1f60
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Audio] Goes on with all paused sounds.
// NAME: Adept::WSoundManager::ResumeAll
// BATCH: fresh_0333
// FUNCTION: 004e1f60
namespace AK { namespace SoundEngine {
    unsigned long PostEvent(const wchar_t* name, unsigned long gameObj, unsigned long flags,
        void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
        void* cookie, void* customParam);
}}
void Audio_PostPlayEvent(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long);

struct WSoundInst_004e1f60 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void destroy();
    void setStopEventName(int a, unsigned long obj);
};
WSoundInst_004e1f60* __cdecl allocSoundInst_004e1f60(int type);

struct AudioMgr_004e1f60 {
    unsigned char pad[0xd];
    unsigned char m_enabled;
    unsigned long registerGameObjId();
    void resetGameObjectParams(unsigned long id);
    void pushBackLocked(unsigned long id);
    void resumeAll();
};
void AudioMgr_004e1f60::resumeAll() {
    if (!m_enabled) return;
    WSoundInst_004e1f60* inst = allocSoundInst_004e1f60(4);
    unsigned long id = registerGameObjId();
    if (id != 0xffffffff) {
        resetGameObjectParams(id);
        unsigned long playingId = AK::SoundEngine::PostEvent(
            L"resume_all", id, 1, Audio_PostPlayEvent, inst, 0);
        if (playingId != 0) {
            inst->setStopEventName(0, id);
            return;
        }
        pushBackLocked(id);
    }
    inst->destroy();
}
