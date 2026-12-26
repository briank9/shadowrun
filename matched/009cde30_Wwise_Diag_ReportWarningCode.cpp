// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cde30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips samples of an inactive voice; at the end of a sound it goes on with the next one of the list, except when a 2D sound would follow a 3D sound.
// NAME: Wwise::Diag_ReportWarningCode
#include <string.h>

struct SlotSubObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int vf0c(int* remaining); // 0x0c
};

struct HelperObj {
    int GetVal(); // 0x9bbc10
    void CopySnapshotLocked(void* out); // 0x9bdaf0
};

struct SlotOwner {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int vf1c(); // 0x1c
    unsigned char pad04[8];
    HelperObj* helper;  // 0x0c
    void ComputeState(); // 0x9d3650
};

void Cmd_QueueAndSignal(unsigned int err); // 0x98e790
void Log_PostMonitorWideMsg(const unsigned short* prefix, const unsigned short* msg); // 0x98df10

struct Slot {
    SlotOwner* owner;    // 0x00
    unsigned int f04;    // 0x04
    unsigned int f08;    // 0x08
    unsigned int f0c;    // 0x0c
    SlotSubObj* reader;  // 0x10
    unsigned int flags;  // 0x14
};

struct PlaylistObj {
    unsigned char pad00[0x0c];
    Slot slots[2];           // 0x0c .. 0x3b
    unsigned char pad3c[4];
    unsigned short count;    // 0x40
    unsigned short curIdx;   // 0x42
    unsigned char pad44[0x40];
    unsigned char snap[4];   // 0x84

    void Obj_ReleaseFourSlots(Slot* slot, int zero); // 0x9ccd10
    int Sound_CreatePlaybackNodes(Slot* slot);       // 0x9cd150
    void Obj_ReleaseChannelSlots();                  // 0x9cc8c0
    void Obj_CombineSlotResults();                   // 0x9cc940

    int Diag_ReportWarningCode(int remaining);
};

int PlaylistObj::Diag_ReportWarningCode(int remaining) {
    int left = remaining;
    int res = slots[curIdx].reader->vf0c(&remaining);
    left -= remaining;
    if (res == 0x11 && count > 1) {
    do {
        int prevVal = slots[curIdx].owner->helper->GetVal();
        Slot* cur = &slots[curIdx];
        if (cur) {
            Obj_ReleaseFourSlots(cur, 0);
            memset(cur, 0, sizeof(Slot));
            if (count > 0) --count;
        }
        if (++curIdx >= 2)
            curIdx = 0;
        if (left == 0)
        {
            res = 0x2d;
            break;
        }
        Slot* s = &slots[curIdx];
        SlotOwner* owner = s->owner;
        if ((s->flags & 1) == 0) {
            int r = owner->vf1c();
            if (r == 1) {
                if (Sound_CreatePlaybackNodes(s) != 1)
                    return 2;
            } else if (r == 0x3f) {
                Cmd_QueueAndSignal(0x11);
                res = 0x2d;
                break;
            } else if (r == 2) {
                return 2;
            }
        }
        int nextVal = owner->helper->GetVal();
        if (prevVal != nextVal && (prevVal == 1 || nextVal == 1)) {
            Log_PostMonitorWideMsg(
                (const unsigned short*)L"Warning: ",
                (const unsigned short*)L"Cannot make a 2D sound sample accurate with a 3D sound, skipping next item in playlist");
            res = 0x11;
            break;
        }
        owner->helper->CopySnapshotLocked(snap);
        int got = left;
        res = s->reader->vf0c(&got);
        left -= got;
        if (res != 0x2d && res != 0x11)
            return 2;
        owner->ComputeState();
        if (res != 0x11)
            break;
        if (left == 0)
            break;
    } while (count > 1);
    }
    if (res == 2) {
        res = 0x2e;
        Obj_ReleaseChannelSlots();
        Obj_CombineSlotResults();
        Cmd_QueueAndSignal(0x3f7);
    }
    return res;
}
