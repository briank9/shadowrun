// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Registers a game object with the sound engine (order type 5), with a copy of its name when one is given; the number 0 is refused.
extern "C" void* __cdecl DupGameObjName(unsigned long id, const char* name);

struct AudioMgr {
    int PostCmd(void* pCmd, unsigned int size);
};

extern AudioMgr* g_pAudioMgr;

namespace AK {
namespace SoundEngine {
int RegisterGameObj(unsigned long in_gameObj, const char* in_pszObjName);
}
}

struct Cmd {
    short pad;
    short type;
    unsigned long id;
    void* pName;
    char extra[0x30];
};

// FUNCTION: 0098b830
int AK::SoundEngine::RegisterGameObj(unsigned long in_gameObj, const char* in_pszObjName) {
    if (!in_gameObj) return 2;
    Cmd cmd;
    cmd.type = 5;
    cmd.id = in_gameObj;
    if (in_pszObjName) {
        cmd.pName = DupGameObjName(in_gameObj, in_pszObjName);
    } else {
        cmd.pName = 0;
    }
    return g_pAudioMgr->PostCmd(&cmd, 0xc);
}
