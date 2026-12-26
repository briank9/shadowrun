// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009daac0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the priority of a thread and, when wanted, the processors on which it may run.
// NAME: Wwise::Thread_SetProperties

extern "C" {
    __declspec(dllimport) int __stdcall SetThreadPriority(void* hThread, int nPriority);
    __declspec(dllimport) unsigned long __stdcall SetThreadAffinityMask(void* hThread, unsigned long dwThreadAffinityMask);
}

enum AKRESULT { AK_Success = 1, AK_Fail = 2 };

struct ThreadProps {
    int nPriority;
    unsigned long dwAffinityMask;
};

AKRESULT __cdecl ApplyThreadProps(void** in_pThread, ThreadProps* in_pProps) {
    AKRESULT eResult = AK_Success;
    if (!SetThreadPriority(*in_pThread, in_pProps->nPriority)) {
        eResult = AK_Fail;
    }
    if (in_pProps->dwAffinityMask) {
        if (!SetThreadAffinityMask(*in_pThread, in_pProps->dwAffinityMask)) {
            return AK_Fail;
        }
    }
    return eResult;
}
