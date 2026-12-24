// STATUS: 97.3% (prologue: flag store and bArg load scheduled one push early; the redundant bb statements only steer register allocation)
// COMPILER: 1310
// FLAGS: /O2 /Gy /Oa
extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
template<class T> __forceinline T Tn(T x){ return x ? x : x; }
struct VoiceItem {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int Init(); // 0x1c
    unsigned char pad04[0x0c];
    /*AT*/bool active; // 0x10
};
extern int g_y[8];
struct VoiceSlot { VoiceItem* item; int a, b, c, d; unsigned char flag : 1; VoiceSlot() { flag = 0; a = 0; b = 0; c = 0; d = 0; } };
struct ParamObj {
    int GetRootVal(int* outVal); // 0x9bb860
};
VoiceItem* Sound_CreateByType(ParamObj* param, bool bArg); // 0x9d34e0
void Log_PostMonitorWideMsg(const unsigned short* a, const unsigned short* b); // 0x98df10

struct VoiceMgr {
    unsigned char pad00[0x0c];
    VoiceSlot slots[2];         // 0x0c
    unsigned char pad3c[0x04];
    unsigned short count;       // 0x40
    unsigned short head;        // 0x42
    unsigned char pad44[0x05];
    bool flag49;                // 0x49
    unsigned char pad4a[0x18e];
    int rootOut;                // 0x1d8
    int killState;              // 0x1dc

    /*RC*/bool RangeCheckFloatBounds(ParamObj* param);        // 0x9cce50
    void ReleaseFourSlots(VoiceSlot& slot, bool one);   // 0x9ccd10
    int CreatePlaybackNodes(VoiceSlot& slot);           // 0x9cd150
    int StartOrKill(ParamObj* param, bool bArg);
};

// FUNCTION: 009ce350
int VoiceMgr::StartOrKill(ParamObj* param, bool bArg) {
VoiceSlot slot; bool bb = bArg;

VoiceItem* item = Sound_CreateByType(param, bArg);
slot.item = item;
if (!item) return 2;
if (!bb) bb = false;
if (bArg) killState = param->GetRootVal(&rootOut);
if (bb) bb = bArg;
int res;
bool skip = false; if (killState != 0 && RangeCheckFloatBounds(param)) { if (killState == 1) { Log_PostMonitorWideMsg((const unsigned short*)L"Voice killed: ", (const unsigned short*)L"Volume below minimum threshold");
res = 3; goto fail; }
if (rootOut == 0 && bb) { item->active = false; flag49 = false;  skip = true; } }
if (!skip) res = item->Init(); else res = 1;
if (res == 1) { res = CreatePlaybackNodes(slot); item = slot.item; }
if (res != 1 && res != 0x2e && res != 0x3f) { fail: ReleaseFourSlots(slot, true); return res; }
slot.item = item; slots[(head + count) % 2] = slot; count++; return res;
}
// DOES: [Audio] Creates the playback object of a sound and adds it to the two-slot queue of its voice. When the volume is too low, the sound is either stopped with a log message or started as inactive.
