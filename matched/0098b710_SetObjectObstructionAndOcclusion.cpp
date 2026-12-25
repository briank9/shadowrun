// STATUS: MATCH
// DOES: [Audio] Wwise: orders the sound thread to set how much a sound object is blocked or covered for a listener.
// FUNCTION: 0x0098b710
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct AkQueuedMsg {
    unsigned short f00;
    unsigned short type;
    int gameObj;
    int listener;
    int obstruction;
    int occlusion;
    char pad[0x3c - 0x14];
};

struct AudioThread {
    int Enqueue(AkQueuedMsg* msg, unsigned int size);
};

extern AudioThread* g_pAudioThread;

int __cdecl SetObjectObstructionAndOcclusion(int gameObj, int listener, int obstruction, int occlusion) {
    AkQueuedMsg msg;
    msg.type = 0xf;
    msg.gameObj = gameObj;
    msg.listener = listener;
    msg.obstruction = obstruction;
    msg.occlusion = occlusion;
    return g_pAudioThread->Enqueue(&msg, 0x14);
}

}
