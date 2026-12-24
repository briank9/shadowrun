// STATUS: MATCH
// DOES: [AI] Creates the mood of an AI.
// NAME: gaia::AIEmotion::AIEmotion
extern char gaia_AIEmotion_vftable;

namespace gaia {
struct AIEmotion {
    void* vftable;       // +0x00
    void* owner;         // +0x04
    int f08;
    int f0c;
    int f10;
    short f14;
    short pad16;
    int f18;
    short f1c;
    short pad1e;
    int f20;
    int f24;
    int f28;
    AIEmotion* Init(void* p);
};
}

// FUNCTION: 005f7820
gaia::AIEmotion* gaia::AIEmotion::Init(void* p) {
    owner = p;
    vftable = &gaia_AIEmotion_vftable;
    f08 = 0;
    f10 = 0;
    f18 = 0;
    f20 = 0;
    f0c = 0;
    f24 = 0;
    f28 = 0;
    f1c = 0;
    f14 = 0;
    return this;
}
