// TARGET: 0x0099f430
// FUNCTION: 0x0099f430
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Serialize_SwapTypedField
// STATUS: MATCH (cl 13.10 3-arg __stdcall jump table, first try)
// DOES: [Audio] Converts the start and end value of a fade, given in one of several number formats, with the volume curve, so that the fade can run in another scale.

struct CurveMgr {
    float Evaluate(float val); // 0x9a6810
};

extern CurveMgr g_curveMgr; // 0x0195ae98

void __stdcall Serialize_SwapTypedField(int type, void* pA, void* pB) {
    switch (type) {
    case 1:
        *(float*)pA = g_curveMgr.Evaluate(*(float*)pA);
        *(float*)pB = g_curveMgr.Evaluate(*(float*)pB);
        break;
    case 2:
        *(int*)pA = (int)g_curveMgr.Evaluate((float)*(int*)pA);
        *(int*)pB = (int)g_curveMgr.Evaluate((float)*(int*)pB);
        break;
    case 4:
        *(unsigned short*)pA = (unsigned short)(int)g_curveMgr.Evaluate((float)*(unsigned short*)pA);
        *(unsigned short*)pB = (unsigned short)(int)g_curveMgr.Evaluate((float)*(unsigned short*)pB);
        break;
    case 8:
        *(short*)pA = (short)(int)g_curveMgr.Evaluate((float)*(short*)pA);
        *(short*)pB = (short)(int)g_curveMgr.Evaluate((float)*(short*)pB);
        break;
    case 0x10:
        *(unsigned char*)pA = (unsigned char)(int)g_curveMgr.Evaluate((float)*(unsigned char*)pA);
        *(unsigned char*)pB = (unsigned char)(int)g_curveMgr.Evaluate((float)*(unsigned char*)pB);
        break;
    default:
        break;
    }
}
