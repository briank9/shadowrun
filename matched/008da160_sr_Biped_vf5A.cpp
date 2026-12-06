// STATUS: MATCH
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
