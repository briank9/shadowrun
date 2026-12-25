// STATUS: MATCH
// DOES: [Audio] Adds this sound object to the sound manager (0x1279030) or takes it out, if the manager exists.
struct SoundMgr { void Register(void* obj); };
extern SoundMgr* g_SoundMgr_01279030;
namespace sr {
struct Biped {
    void vf5A();
};
}
// FUNCTION: 008da160
void sr::Biped::vf5A()
{
    SoundMgr* m = g_SoundMgr_01279030;
    if (m != 0)
        m->Register(this);
}
