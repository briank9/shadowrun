// STATUS: MATCH
// FUNCTION: 0x0099e980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a sound path its points and lists; returns 0x1f without points.
// NAME: Wwise::PathMgr_SetPathData

namespace Wwise {

struct BufferTarget {
    int Init(void* pBuf, unsigned int uSize, int a4, int a5, int a6, int a7);
};

int __stdcall Buffer_InitIfBothNonZero(BufferTarget* pObj, void* pBuf, unsigned int uSize, int a4, int a5, int a6, int a7) {
    int res = 0x1f;
    if (pBuf != 0 && uSize > 0) {
        res = pObj->Init(pBuf, uSize, a4, a5, a6, a7);
    }
    return res;
}

}
