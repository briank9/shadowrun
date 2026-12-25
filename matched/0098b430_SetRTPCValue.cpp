// STATUS: MATCH
// DOES: [Audio] Sets a parameter of the game that changes sounds; the order goes into the queue of the sound thread.
// AK::SoundEngine::SetRTPCValue
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Item {
    unsigned short pad0;
    unsigned short cmd;
    int arg1;
    int arg2;
    int arg3;
    unsigned char rest[0x3c - 16];
};

struct AudioMgr {
    int Enqueue(const Item& item, unsigned int sz);
};

extern AudioMgr* g_pAudioMgr;

// FUNCTION: 0098b430
int SetRTPCValue(int a1, int a2, int a3) {
    Item item;
    item.cmd = 2;
    item.arg1 = a1;
    item.arg2 = a2;
    item.arg3 = a3;
    return g_pAudioMgr->Enqueue(item, 0x10);
}
