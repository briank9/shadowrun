// STATUS: MATCH (cl 13.10 /O2 /Gy; hoist int res = 1 before switch and break from each case)
// TARGET: 0x009c09d0
// FUNCTION: 0x009c09d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over a new game value for volume (0), bass volume (1), pitch (2) or low-pass filter (3) of a layer and passes the difference on to its sound objects.
// NAME: Wwise::Param_ApplyCurveModeSwitch

struct CurveMgr {
    float Track_SumSegmentMetric(int param1, int param5, int param3); // 0x9a4730
};

extern CurveMgr* g_curveMgr; // 0x0195ae4c

struct ParamHost {
    void Entries_NotifyType0Args(float delta, int param5, int param6); // 0x9c0660
    void Entries_NotifyType3Args(float delta, int param5, int param6); // 0x9c0720
    void Entries_NotifyType1Args(int delta, int param5, int param6);   // 0x9c06a0
    void Entries_NotifyType2Args(float delta, int param5, int param6); // 0x9c06e0

    int ApplyCurveModeSwitch(int param1, unsigned int mode, int param3, float param4, int param5, int param6);
};

int ParamHost::ApplyCurveModeSwitch(int param1, unsigned int mode, int param3, float param4, int param5, int param6) {
    int res = 1;
    switch (mode) {
    case 0: {
        float cur = g_curveMgr->Track_SumSegmentMetric(param1, param5, param3);
        Entries_NotifyType0Args(param4 - cur, param5, param6);
        break;
    }
    case 1: {
        float cur = g_curveMgr->Track_SumSegmentMetric(param1, param5, param3);
        Entries_NotifyType3Args(param4 - cur, param5, param6);
        break;
    }
    case 2: {
        float cur = g_curveMgr->Track_SumSegmentMetric(param1, param5, param3);
        Entries_NotifyType1Args((int)param4 - (int)cur, param5, param6);
        break;
    }
    case 3: {
        float cur = g_curveMgr->Track_SumSegmentMetric(param1, param5, param3);
        Entries_NotifyType2Args(param4 - cur, param5, param6);
        break;
    }
    default:
        res = 2;
        break;
    }
    return res;
}
