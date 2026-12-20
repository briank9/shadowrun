// FUNCTION: 009d82f0
// COMPILER: 1310
// FLAGS: /O2 /Oi /Gy

#include <string.h>

typedef unsigned int AkUInt32;
typedef unsigned char AkUInt8;

extern unsigned int g_pool_1106f94;
extern "C" void* __cdecl AkMalloc(AkUInt32 poolId, AkUInt32 size);
extern "C" void* __cdecl AkMemcpy(void* dst, const void* src, AkUInt32 size);

struct AkCuePoint {
    AkUInt32 id;
    AkUInt32 pos;
    char* label;
};

struct AkCueChunk {
    AkUInt32 id;
    AkUInt32 pos;
    AkUInt32 fccChunk;
    AkUInt32 chunkStart;
    AkUInt32 blockStart;
    AkUInt32 sampleOffset;
};

struct AkMarkerInfo {
    AkUInt32 uNumMarkers;
    AkUInt32 uType;
};

struct AkSmplLoop {
    AkUInt32 dwIdentifier;
    AkUInt32 dwType;
    AkUInt32 dwStart;
    AkUInt32 dwEnd;
    AkUInt32 dwFraction;
    AkUInt32 dwPlayCount;
};

struct AkSmplChunk {
    AkUInt32 pad[7];
    AkUInt32 cSampleLoops;   // +0x1c
    AkUInt32 cbSamplerData;  // +0x20
};

int Wav_ParseRiffChunks(
    const AkUInt8* pData,
    AkUInt32 uSize,
    void* pFmt,
    AkUInt32 uFmtSize,
    AkMarkerInfo* pMarkers,
    AkCuePoint** ppCuePoints,
    AkUInt32* pLoopStart,
    AkUInt32* pLoopEnd,
    AkUInt32* pDataSize,
    AkUInt32* pDataOffset,
    void* pVorb)
{
    AkUInt8 flags = 0;

    if (!pData || !uSize) {
        return 0x1f;
    }

    if (pLoopStart) *pLoopStart = 0;
    if (pLoopEnd) *pLoopEnd = 0;
    if (pMarkers) {
        pMarkers->uNumMarkers = 0;
        if (ppCuePoints) *ppCuePoints = 0;
    }

    const AkUInt8* pEnd = pData + uSize;
    if (pData + 12 > pEnd || *(const AkUInt32*)pData != 0x46464952 || *(const AkUInt32*)(pData + 8) != 0x45564157) {
        return 7;
    }

    const AkUInt8* pCur = pData + 12;
    while ((AkUInt32)(pEnd - pCur) >= 8) {
        AkUInt32 chunkId = *(const AkUInt32*)pCur;
        AkUInt32 chunkSize = *(const AkUInt32*)(pCur + 4);
        pCur += 8;

        if ((AkUInt32)(pEnd - pCur) < chunkSize && chunkId != 0x61746164) {
            return 7;
        }

        switch (chunkId) {
        case 0x61746164: // 'data'
            if (!(flags & 1)) {
                return 7;
            }
            *pDataSize = chunkSize;
            *pDataOffset = (AkUInt32)(pCur - pData);
            return 1;

        case 0x20657563: // 'cue '
            if (!(flags & 1)) {
                return 7;
            }
            if (!(flags & 4) && pMarkers && ppCuePoints) {
                AkUInt32 n = *(const AkUInt32*)pCur;
                pMarkers->uNumMarkers = n;
                pMarkers->uType = 2;
                if (n > 0) {
                    AkCuePoint* pts = (AkCuePoint*)AkMalloc(g_pool_1106f94, n * 12);
                    *ppCuePoints = pts;
                    if (!pts) {
                        pMarkers->uNumMarkers = 0;
                        return 0x34;
                    }
                    const AkCueChunk* src = (const AkCueChunk*)(pCur + 4);
                    for (AkUInt32 i = 0; i < pMarkers->uNumMarkers; ++i) {
                        (*ppCuePoints)[i].id = src[i].id;
                        (*ppCuePoints)[i].pos = src[i].pos;
                        (*ppCuePoints)[i].label = 0;
                    }
                }
                flags |= 4;
            }
            break;

        case 0x20746d66: // 'fmt '
            if (!(flags & 1)) {
                AkUInt32 cp = (chunkSize < uFmtSize) ? chunkSize : uFmtSize;
                memcpy(pFmt, pCur, cp);
                flags |= 1;
            }
            break;

        case 0x5453494c: // 'LIST'
            chunkSize = 4;
            break;

        case 0x62726f76: // 'vorb'
            if (!(flags & 0x20) && pVorb) {
                memcpy(pVorb, pCur, 32);
                flags |= 0x20;
            }
            break;

        case 0x6c62616c: // 'labl'
            if ((flags & 4) && pMarkers && ppCuePoints) {
                AkUInt32 id = *(const AkUInt32*)pCur;
                for (AkUInt32 i = 0; i < pMarkers->uNumMarkers; ++i) {
                    if ((*ppCuePoints)[i].id == id) {
                        AkUInt32 len = chunkSize - 4;
                        char* str = (char*)AkMalloc(g_pool_1106f94, len + 1);
                        AkMemcpy(str, pCur + 4, len);
                        str[len] = 0;
                        (*ppCuePoints)[i].label = str;
                        break;
                    }
                }
            }
            break;

        case 0x6c706d73: // 'smpl'
            {
                const AkSmplChunk* smpl = (const AkSmplChunk*)pCur;
                if (pLoopStart && pLoopEnd && smpl->cSampleLoops > 0) {
                    const AkSmplLoop* lp = (const AkSmplLoop*)(pCur + 0x24 + smpl->cbSamplerData);
                    *pLoopStart = lp->dwStart;
                    *pLoopEnd = lp->dwEnd;
                }
                flags |= 8;
            }
            break;
        }

        pCur += chunkSize;
        if ((chunkSize & 1) && *pCur == 0) {
            pCur++;
            if (pCur > pEnd) {
                return 7;
            }
        }
    }
    return 7;
}
