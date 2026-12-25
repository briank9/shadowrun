// STATUS: MATCH
// DOES: [Audio] Wwise: orders the sound thread to set the environments of a sound object, up to four with their strength.
// AK::SoundEngine::SetGameObjectEnvironmentsValues
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <string.h>

struct AkEnvironmentValue {
    int f0;
    int f4;
    int f8;
};

struct Msg {
    short pad;
    short type;
    unsigned long gameObj;
    unsigned long count;
    AkEnvironmentValue envs[4];
};

struct Mgr {
    int Enqueue(void* msg, unsigned int size);
};

extern Mgr* g_mgr;

// FUNCTION: 0098b630
int __cdecl SetGameObjectEnvironmentsValues(unsigned long gameObj, AkEnvironmentValue* envs, unsigned long count) {
    Msg msg;
    msg.gameObj = gameObj;
    msg.count = count;
    msg.type = 0xb;
    memcpy(msg.envs, envs, count * sizeof(AkEnvironmentValue));
    return g_mgr->Enqueue(&msg, sizeof(msg));
}
