// STATUS: MATCH
// DOES: [AI] Sets a value of the character by its number, for the rules of the AI.
// NAME: sr::srAI::SetProperty
struct AIData {
    char pad_0[0x18c];
    float f18c;                                  // +0x18c
    char pad_190[0x194 - 0x190];
    bool b194;                                   // +0x194
    char pad_195[0x31c - 0x195];
    bool b31c;                                   // +0x31c
    char pad_31d[0x328 - 0x31d];
    int mode;                                    // +0x328
    int ivalue;                                  // +0x32c
    char pad_330[0x35c - 0x330];
    float f35c;                                  // +0x35c
    char pad_360;
    bool b361;                                   // +0x361
    char pad_362[0x3d0 - 0x362];
    float f3d0;                                  // +0x3d0
    float f3d4;                                  // +0x3d4
    float f3d8;                                  // +0x3d8
    float f3dc;                                  // +0x3dc
    float f3e0;                                  // +0x3e0
    float f3e4;                                  // +0x3e4
    float f3e8;                                  // +0x3e8
    char pad_3ec[0x3f4 - 0x3ec];
    bool b3f4;                                   // +0x3f4
    bool b3f5;                                   // +0x3f5
    bool b3f6;                                   // +0x3f6
    bool b3f7;                                   // +0x3f7
    bool b3f8;                                   // +0x3f8
    bool b3f9;                                   // +0x3f9
    bool b3fa;                                   // +0x3fa
};

struct srAI {
    char pad_0[0x1d8];
    AIData* data;                                // +0x1d8
    void vf5A(int id, float value, int unused);
};

// FUNCTION: 00771990
void srAI::vf5A(int id, float value, int unused)
{
    switch (id) {
    case 0x18: {
        AIData* d = data;
        d->b194 = true;
        d->f18c = value;
        return;
    }
    case 0xd: {
        AIData* d = data;
        d->b31c = true;
        d->mode = 0;
        d->ivalue = (int)value;
        return;
    }
    case 0xe: {
        AIData* d = data;
        d->b31c = true;
        d->mode = 1;
        d->ivalue = (int)value;
        return;
    }
    case 0x29: {
        AIData* d = data;
        d->b31c = true;
        d->mode = 2;
        d->ivalue = (int)value;
        return;
    }
    case 0x2a: {
        AIData* d = data;
        d->b31c = true;
        d->mode = 3;
        d->ivalue = (int)value;
        return;
    }
    case 0xf: {
        AIData* d = data;
        d->b361 = true;
        d->f35c = value;
        return;
    }
    case 0x10: {
        AIData* d = data;
        d->b3f8 = true;
        d->f3e0 = value;
        return;
    }
    case 0x11: {
        AIData* d = data;
        d->b3f9 = true;
        d->f3e4 = value;
        return;
    }
    case 0x12: {
        AIData* d = data;
        d->b3f4 = true;
        d->f3d0 = value;
        return;
    }
    case 0x15: {
        AIData* d = data;
        d->b3f5 = true;
        d->f3d4 = value;
        return;
    }
    case 0x14: {
        AIData* d = data;
        d->b3f6 = true;
        d->f3d8 = value;
        return;
    }
    case 0x13: {
        AIData* d = data;
        d->b3fa = true;
        d->f3e8 = value;
        return;
    }
    case 0x16: {
        AIData* d = data;
        d->b3f7 = true;
        d->f3dc = value;
        break;
    }
    }
}
