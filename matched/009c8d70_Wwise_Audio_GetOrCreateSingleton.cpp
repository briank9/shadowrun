// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c8d70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Asks the sound output how many frames it needs; when the device is lost, the output is replaced by a silent one that only keeps the time.
// NAME: Wwise::LEngine_GetFramesNeeded

struct TimedObj {
    virtual void Vf00(int flag);
    virtual void Vf04(unsigned int* pVal);
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual int Vf18(unsigned int* pOut);
};

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern TimedObj* g_pTimedObj;
extern long g_poolId;
extern char g_cfgData[];
extern unsigned short g_cfgVal;

TimedObj* __cdecl Class_CreateTimedObject(void* pCfg, int flag);

namespace Wwise {
unsigned int Audio_GetOrCreateSingleton() {
    unsigned int outVal = 0;
    if (g_pTimedObj->Vf18(&outVal) != 1) {
        g_pTimedObj->Vf0c();
        if (g_pTimedObj != 0) {
            g_pTimedObj->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, g_pTimedObj);
        g_pTimedObj = Class_CreateTimedObject(g_cfgData, 1);
        unsigned int cfg = g_cfgVal;
        g_pTimedObj->Vf04(&cfg);
        g_pTimedObj->Vf08();
    }
    return outVal;
}
}
