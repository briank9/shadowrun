// TARGET: 0x009ce350
// FUNCTION: 0x009ce350
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Voice_StartOrKill
// STATUS: 31.0% (int bArg + slot.item = item before null check; remaining constant-0 hoisting regalloc diff)

struct VoiceItem {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int Init(); // 0x1c
    unsigned char pad04[0x0c];
    unsigned char active; // 0x10
};

struct VoiceSlot {
    VoiceItem* item;
    int a, b, c, d;
    unsigned char flags;
};

struct ParamObj {
    int GetRootVal(int* outVal); // 0x9bb860
};

VoiceItem* Sound_CreateByType(ParamObj* param, int bArg); // 0x9d34e0
void Log_PostMonitorWideMsg(const unsigned short* a, const unsigned short* b); // 0x98df10

struct VoiceMgr {
    unsigned char pad00[0x0c];
    VoiceSlot slots[2];         // 0x0c (size 0x30)
    unsigned char pad3c[0x04];
    unsigned short count;       // 0x40
    unsigned short head;        // 0x42
    unsigned char pad44[0x05];
    unsigned char flag49;       // 0x49
    unsigned char pad4a[0x18e];
    int rootOut;                // 0x1d8
    int killState;              // 0x1dc

    int RangeCheckFloatBounds(ParamObj* param);         // 0x9cce50
    void ReleaseFourSlots(VoiceSlot* slot, int one);    // 0x9ccd10
    int CreatePlaybackNodes(VoiceSlot* slot);           // 0x9cd150
    int StartOrKill(ParamObj* param, int bArg);
};

int VoiceMgr::StartOrKill(ParamObj* param, int bArg) {
    VoiceSlot slot;
    slot.flags &= ~1;
    slot.a = 0;
    slot.b = 0;
    slot.c = 0;
    slot.d = 0;
    VoiceItem* item = Sound_CreateByType(param, bArg);
    slot.item = item;
    if (item == 0) {
        return 2;
    }
    if (bArg) {
        killState = param->GetRootVal(&rootOut);
    }
    int res;
    if (killState != 0 && (char)RangeCheckFloatBounds(param) != 0) {
        if (killState == 1) {
            Log_PostMonitorWideMsg(
                (const unsigned short*)L"Voice killed: ",
                (const unsigned short*)L"Volume below minimum threshold");
            ReleaseFourSlots(&slot, 1);
            return 3;
        }
        if (rootOut == 0 && bArg) {
            item->active = 0;
            flag49 = 0;
            res = CreatePlaybackNodes(&slot);
            item = slot.item;
            if (res == 1) goto add_slot;
            goto check_err;
        }
    }
    res = item->Init();
    if (res == 1) {
        res = CreatePlaybackNodes(&slot);
        item = slot.item;
        if (res == 1) goto add_slot;
    }
check_err:
    if (res != 0x2e && res != 0x3f) {
        ReleaseFourSlots(&slot, 1);
        return res;
    }
add_slot:
    slots[((int)head + (int)count) % 2] = slot;
    count++;
    return res;
}
