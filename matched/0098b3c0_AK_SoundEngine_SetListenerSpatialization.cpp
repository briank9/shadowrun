// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders the speaker setting of a listener (order type 10): spatial or not, and optional volumes for the speakers.

struct AkSpeakerVolumes {
    int d[6];
};

struct QueueMsg {
    unsigned short uPad0;
    unsigned short eType;
    unsigned int uListenerIdx;
    bool bSpatialized;
    bool bUseVols;
    unsigned char padA[2];
    AkSpeakerVolumes vols;
    unsigned char pad24[0x18];
};

struct AudioMgr {
    int Enqueue(QueueMsg* pMsg, unsigned int uSize);
};

extern AudioMgr* g_pAudioMgr;

// FUNCTION: 0098b3c0
int __cdecl SetListenerSpatialization(unsigned int in_uListenerIndex, bool in_bSpatialized, AkSpeakerVolumes* in_pVolumeOffsets) {
    QueueMsg msg;
    msg.eType = 0xa;
    msg.uListenerIdx = in_uListenerIndex;
    msg.bSpatialized = in_bSpatialized;
    if (in_pVolumeOffsets) {
        msg.bUseVols = true;
        msg.vols = *in_pVolumeOffsets;
    } else {
        msg.bUseVols = false;
    }
    return g_pAudioMgr->Enqueue(&msg, 0x24);
}
