// STATUS: MATCH
// FUNCTION: 0x0098b300
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders a new position for a sound object (order type 7), with the number of the listener.
// NAME: Wwise::SoundEngine_SetPosition

struct AkSoundPosition {
    float v[9];
};

struct AkQueuedMsg {
    unsigned short size;
    unsigned short type;
    int gameObj;
    AkSoundPosition pos;
    unsigned int listenerIndex;
    int pad[3];
};

struct AudioThread {
    int Enqueue(AkQueuedMsg* pMsg, unsigned int size);
};

extern AudioThread* g_pAudioThread;

int SetPosition(int gameObj, const AkSoundPosition* pPos, unsigned int listenerIndex) {
    AkQueuedMsg msg;
    msg.type = 7;
    msg.gameObj = gameObj;
    msg.pos = *pPos;
    msg.listenerIndex = listenerIndex;
    return g_pAudioThread->Enqueue(&msg, 0x30);
}
