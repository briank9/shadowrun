// STATUS: MATCH
// DOES: [Audio] Reads the header of a WAV file: finds the format, the cue points with their labels, the loop points, the Vorbis info and the position and size of the sound data.
// FILLER: the volatile read of cSampleLoops is a no-code knob that keeps the load before the first test; not from the original.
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

struct ChunkHeader {
    AkUInt32 dwID;
    AkUInt32 dwSize;
};

inline AkUInt32 AkMin(AkUInt32 a, AkUInt32 b) { return a < b ? a : b; }
inline bool CheckRiff(const AkUInt8*& pCur, const AkUInt8* pEnd) { if (pCur + 12 > pEnd || ((const ChunkHeader*)pCur)->dwID != 0x46464952) return false; pCur += 8; if (*(const AkUInt32*)pCur != 0x45564157) return false; pCur += 4; return true; }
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

    const AkUInt8* const pEnd = pData + uSize;
    const AkUInt8* pCur = pData;
    if (!CheckRiff(pCur, pEnd)) return 7;
    for (AkUInt32 uLeft = pEnd - pCur; uLeft >= 8; uLeft = pEnd - pCur) {
        ChunkHeader hdr = *(const ChunkHeader*)pCur;
        pCur += sizeof(ChunkHeader);
        uLeft -= 8;
        if (uLeft < hdr.dwSize && hdr.dwID != 0x61746164) {
            return 7;
        }

        switch (hdr.dwID) {
        case 0x61746164: // 'data'
            if (!(flags & 1)) {
                return 7;
            }
            *pDataSize = hdr.dwSize;
            *pDataOffset = (AkUInt32)(pCur - pData);
            return 1;

        case 0x20657563: // 'cue '
            if (!(flags & 1)) {
                return 7;
            }
            if (!(flags & 4) && pMarkers && ppCuePoints) {
                pMarkers->uNumMarkers = *(const AkUInt32*)pCur;
                pMarkers->uType = 2;
                AkUInt32 n = pMarkers->uNumMarkers;
                if (n > 0) {
                    AkCuePoint* pts = (AkCuePoint*)AkMalloc(g_pool_1106f94, n * 12);
                    *ppCuePoints = pts;
                    if (!pts) {
                        pMarkers->uNumMarkers = 0;
                        return 0x34;
                    }
                    const AkCueChunk* src = (const AkCueChunk*)(pCur + 4);
                    for (AkUInt32 i = 0; i < pMarkers->uNumMarkers; ++src, ++i) {
                        (*ppCuePoints)[i].id = src->id;
                        (*ppCuePoints)[i].pos = src->pos;
                        (*ppCuePoints)[i].label = 0;
                        
                    }
                }
                flags |= 4;
            }
            break;

        case 0x20746d66: // 'fmt '
            if (!(flags & 1)) {
                AkUInt32 cp = (uFmtSize < hdr.dwSize) ? uFmtSize : hdr.dwSize;
                memcpy(pFmt, pCur, cp);
                flags |= 1;
            }
            break;

        case 0x5453494c: // 'LIST'
            hdr.dwSize = 4;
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
                        AkUInt32 len = hdr.dwSize - 4;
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
                AkUInt32 cLoops = *(volatile AkUInt32*)&smpl->cSampleLoops;
                if (pLoopStart && pLoopEnd && cLoops > 0) {
                    const AkSmplLoop* lp = (const AkSmplLoop*)(pCur + 0x24 + smpl->cbSamplerData);
                    *pLoopStart = lp->dwStart;
                    *pLoopEnd = lp->dwEnd;
                }
                flags |= 8;
            }
            break;
        }

        pCur += hdr.dwSize;
        if ((hdr.dwSize & 1) && *pCur == 0) {
            pCur++;
            if (pCur > pEnd) {
                return 7;
            }
        }
    }
    
    return 7;
}

#undef pEnd
