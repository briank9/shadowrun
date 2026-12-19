// STATUS: 27.6% (224/228B; push edi placement and vptr init diff)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c9480

extern int g_pool;      // 0x1106f94
extern int g_nextId;    // 0x195afec

void* AkMalloc(unsigned int size, int pool); // 0x9c7590
void AkFree(int pool, void* ptr);            // 0x9d9150

struct Param {
    void ClearField0xa8(); // 0x9bba00
    void Forward(int flag); // 0x9bb9c0
};

struct VoiceSub {
    virtual ~VoiceSub(); // vtbl at +0x14
    int f4;
    int f8;
    int ResetDefaults();                 // 0x9cc6b0
    int StartOrKill(Param* p, int flag); // 0x9ce350
    void CombineSlotResults();           // 0x9cc940
    void ReleaseSlotHandles();           // 0x9cc770
};

struct VoiceObj {
    virtual ~VoiceObj(); // vtbl at +0
    int f4;
    int f8;       // -1
    int id;       // +0xc
    int f10;
    VoiceSub sub; // +0x14
};

inline void* operator new(unsigned int, void* p) { return p; }

int Factory_CreateVoiceObj500(Param* p1, int p2, VoiceObj** outObj) {
    if (!p1 || !outObj) {
        return 0x1f;
    }
    *outObj = 0;
    void* mem = AkMalloc(0x1f4, g_pool);
    int res;
    if (!mem) {
        res = 2;
    } else {
        VoiceObj* obj = (VoiceObj*)mem;
        obj->sub.f4 = 0;
        obj->sub.f8 = 0;
        obj->f8 = -1;
        obj->id = g_nextId;
        g_nextId++;
        res = obj->sub.ResetDefaults();
        if (res == 1) {
            res = obj->sub.StartOrKill(p1, 1);
            *outObj = obj;
            return res;
        }
        if (res == 0x2e) {
            return 0x2e;
        }
        obj->sub.CombineSlotResults();
        obj->sub.ReleaseSlotHandles();
        delete obj;
        AkFree(g_pool, obj);
    }
    p1->ClearField0xa8();
    p1->Forward(1);
    *outObj = 0;
    return res;
}
