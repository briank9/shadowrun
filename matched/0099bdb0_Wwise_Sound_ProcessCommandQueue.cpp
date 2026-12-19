// STATUS: 28.7% (260/268B; switch 0..5 jump table + unlink + pool-or-free)
// TARGET: 0x0099bdb0
// FUNCTION: 0x0099bdb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Sound_ProcessCommandQueue

struct CmdNode {
    CmdNode* next;  // 0x00
    int type;       // 0x04
    int arg;        // 0x08
};

extern void Req_PostRecordCodeFromFlag(int arg, int flag); // 0x9c9b60
extern void Req_PostRecordCode5(int arg);                  // 0x9c9bc0
extern void Lookup_ProbeRecordCode2(int arg);              // 0x9c9c50
extern void Audio_PostRecordCode3(int arg);                // 0x9c9ca0
extern void Audio_PostRecordCode4(int arg);                // 0x9c9c00
extern void Counter_IncrementGlobal(void);                 // 0x9c8e00

namespace AK {
namespace MemoryMgr {
    void Free(int poolId, void* ptr); // 0x9d9150
}
}

extern CmdNode* g_cmdHead;      // 0x01106e90
extern CmdNode* g_cmdTail;      // 0x01106e94
extern CmdNode* g_cmdFreeList;  // 0x01106e98
extern int g_cmdCount;          // 0x01106e9c
extern int g_cmdPoolCap;        // 0x01106ea4
extern CmdNode* g_cmdPoolBase;  // 0x01106ea8
extern int g_cmdPoolId;         // 0x01106eac

void Sound_ProcessCommandQueue(void) {
    CmdNode* cur = g_cmdHead;
    CmdNode* prev = 0;
    if (cur == 0) {
        return;
    }
    do {
        switch (cur->type) {
        case 0:
            Req_PostRecordCodeFromFlag(cur->arg, 0);
            break;
        case 1:
            Req_PostRecordCodeFromFlag(cur->arg, 1);
            break;
        case 2:
            Req_PostRecordCode5(cur->arg);
            break;
        case 3:
            Lookup_ProbeRecordCode2(cur->arg);
            break;
        case 4:
            Audio_PostRecordCode3(cur->arg);
            break;
        case 5:
            Audio_PostRecordCode4(cur->arg);
            break;
        }
        CmdNode* next = cur->next;
        if (cur == g_cmdHead) {
            g_cmdHead = next;
        } else {
            prev->next = next;
        }
        if (cur == g_cmdTail) {
            g_cmdTail = prev;
        }
        if (cur < g_cmdPoolBase || cur >= g_cmdPoolBase + g_cmdPoolCap) {
            AK::MemoryMgr::Free(g_cmdPoolId, cur);
        } else {
            cur->next = g_cmdFreeList;
            g_cmdFreeList = cur;
        }
        g_cmdCount--;
        cur = next;
    } while (cur != 0);
    Counter_IncrementGlobal();
}
