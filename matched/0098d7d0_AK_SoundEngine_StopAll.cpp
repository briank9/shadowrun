// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops all sounds: builds a temporary event with one stop action and posts it.
namespace Wwise {

struct RefObj {
    int pad4;
    int pad8;
    int m_id;

    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Release() = 0;
    void AddId(int id);
};

struct Global {
    void Call98fa70();
};

extern Global* g_pGlobal;
extern const char g_str1[];
extern const char g_str2[];

void Log(const char* a, const char* b);
RefObj* CreateEvent(int a);
RefObj* CreateAction(int type, int a);
void PostEvent(int id, int a, int b, int c, int d, int e);

} // namespace Wwise

namespace AK {
namespace SoundEngine {
void StopAll();
}
}

// FUNCTION: 0098d7d0
void AK::SoundEngine::StopAll() {
    Wwise::Log(Wwise::g_str2, Wwise::g_str1);
    Wwise::RefObj* ev = Wwise::CreateEvent(0);
    Wwise::RefObj* act = Wwise::CreateAction(0x1020, 0);
    ev->AddId(act->m_id);
    Wwise::PostEvent(ev->m_id, -1, 0, 0, 0, 0);
    ev->Release();
    act->Release();
    Wwise::g_pGlobal->Call98fa70();
}
