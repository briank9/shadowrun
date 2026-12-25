// STATUS: MATCH
// DOES: [Audio] Sets a switch of a sound object; the order goes into the queue of the sound thread.
// AK::SoundEngine::SetSwitch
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

// FUNCTION: 0098b470
int SetSwitch(int a1, int a2, int a3) {
    Item item;
    item.cmd = 4;
    item.arg1 = a3;
    item.arg2 = a1;
    item.arg3 = a2;
    return g_pAudioMgr->Enqueue(item, 0x10);
}
