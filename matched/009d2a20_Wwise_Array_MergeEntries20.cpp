// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d2a20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies the markers that lie in the used part of the input to the output buffer.
// NAME: Wwise::PitchNode_CopyMarkers

#include <string.h>

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_PoolId, unsigned long in_uSize);
    int Free(long in_PoolId, void* in_pvMemAddress);
}
}

extern long g_PoolId;

struct MarkerPayload {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

struct MarkerEntry {
    unsigned int u00;
    unsigned int uPos;
    MarkerPayload payload;
};

struct AudioBuf {
    unsigned char pad00[0x0a];
    unsigned short uNumMarkers;
    MarkerEntry* pMarkers;
};

struct SrcBase {
    unsigned char pad00[0x2e];
    unsigned short m_uLoopCount;

    void Array_MergeEntries20(AudioBuf* in_pSrc, AudioBuf* in_pDst, unsigned int in_uStart, unsigned int in_uFrames);
};

void SrcBase::Array_MergeEntries20(AudioBuf* in_pSrc, AudioBuf* in_pDst, unsigned int in_uStart, unsigned int in_uFrames) {
    if (in_pSrc->pMarkers != 0) {
        unsigned short uCount = 0;
        for (unsigned int i = 0; i < in_pSrc->uNumMarkers; ++i) {
            if (in_pSrc->pMarkers[i].uPos >= in_uStart &&
                in_pSrc->pMarkers[i].uPos < in_uStart + in_uFrames) {
                uCount++;
            }
        }
        if (uCount != 0) {
            MarkerEntry* pNew = (MarkerEntry*)AK::MemoryMgr::Malloc(
                g_PoolId, in_pDst->uNumMarkers * sizeof(MarkerEntry) + uCount);
            if (in_pDst->pMarkers != 0) {
                memcpy(pNew, in_pDst->pMarkers, in_pDst->uNumMarkers * sizeof(MarkerEntry));
            }
            MarkerEntry* pDst = &pNew[in_pDst->uNumMarkers];
            MarkerEntry* pSrc = in_pSrc->pMarkers;
            for (unsigned int i = 0; i < in_pSrc->uNumMarkers; ++i) {
                if (pSrc->uPos >= in_uStart && pSrc->uPos < in_uStart + in_uFrames) {
                    pDst->u00 = pSrc->u00;
                    pDst->uPos = 0;
                    pDst->payload = pSrc->payload;
                    pDst++;
                }
                pSrc++;
            }
            if (in_pDst->pMarkers != 0) {
                AK::MemoryMgr::Free(g_PoolId, in_pDst->pMarkers);
            }
            in_pDst->pMarkers = pNew;
            in_pDst->uNumMarkers += uCount;
        }
        if (m_uLoopCount == 0) {
            AK::MemoryMgr::Free(g_PoolId, in_pSrc->pMarkers);
        }
    }
}
