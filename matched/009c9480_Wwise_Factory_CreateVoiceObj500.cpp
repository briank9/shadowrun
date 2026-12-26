// STATUS: MATCH
// NOTE: the barrier branches on res are a no-code knob: they add uses so that res gets ebx.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a voice (500 bytes) for a sound and prepares its playback; when that fails, the voice is destroyed and the sound gets the message that it has ended.
// NAME: Wwise::LEngine_CreateVoice
extern long g_pool;      // 0x1106f94
extern int g_nextId;    // 0x195afec

void* AkMalloc(unsigned int size, long pool); // 0x9c7590
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }            // 0x9d9150

struct Param {
    void ClearField0xa8(); // 0x9bba00
    void Forward(int flag); // 0x9bb9c0
};

struct __declspec(novtable) VoiceSubBase {
    virtual ~VoiceSubBase();
    int f4;
    int f8;
    __forceinline VoiceSubBase() : f4(0), f8(0) {}
};
struct VoiceSub : VoiceSubBase {
    virtual ~VoiceSub(); // vtbl at +0x14
    __forceinline VoiceSub() {}
    int ResetDefaults();                 // 0x9cc6b0
    int StartOrKill(Param* p, int flag); // 0x9ce350
    void CombineSlotResults();           // 0x9cc940
    void ReleaseSlotHandles();           // 0x9cc770
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
__forceinline void NextId() { ++g_nextId; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct VoiceObj {
    virtual ~VoiceObj(); // vtbl at +0
    int f4;
    int f8;       // -1
    int id;       // +0xc
    int f10;
    VoiceSub sub; // +0x14
    __forceinline VoiceObj() { f8 = -1; id = g_nextId;  }
};

inline void* operator new(unsigned int, void* p) { return p; }

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 009c9480
int Factory_CreateVoiceObj500(Param* p1, int p2, VoiceObj** outObj) {
    int res = 0;
    
    
    if (!p1 || !outObj) return 0x1f;
    
    *outObj = 0;
    void* mem = AkMalloc(0x1f4, g_pool);
    VoiceObj* obj = mem ? new (mem) VoiceObj() : 0;
    
    if (!obj) res = 2; else { ++g_nextId; res = obj->sub.ResetDefaults();
        
        if (res == 1) {
            int r = obj->sub.StartOrKill(p1, 1); *outObj = obj; return r;
        }
    }
    if (res != 0x2e) { if (obj) {
        obj->sub.CombineSlotResults();
        obj->sub.ReleaseSlotHandles();
        delete obj;
        AK::MemoryMgr::Free(g_pool, obj);
        }
        Param* p = p1;
        p->ClearField0xa8();
        p->Forward(1);
        *outObj = 0;
    }
    if (res > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    if (res > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (res > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (res > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (res > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); 
    return res;
}
