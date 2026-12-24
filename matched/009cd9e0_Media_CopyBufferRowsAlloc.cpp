// STATUS: MATCH
// FUNCTION: 009cd9e0
// COMPILER: 1310
// FLAGS: /O2 /Gy /GF
// DOES: [Audio] Joins the end of one playlist sound and the start of the next in one buffer, so that the sequence plays without a gap.
#include <string.h>
typedef unsigned int u32;
typedef unsigned short u16;

struct AkMarker {
    void* pCtx;
    u32 pad[4];
};

struct PositionInfo {
    u32 uSamplePos;   // 0x10
    float fRate;      // 0x14
    u32 uFileEnd;     // 0x18
    u32 uSampleRate;  // 0x1c
};

struct AkAudioBuffer {
    float* pData;
    u16 uNumChannels;  // 0x04
    u16 uValidFrames;  // 0x06
    u16 uMaxFrames;    // 0x08
    u16 uNumMarkers;   // 0x0a
    AkMarker* pMarkers; // 0x0c
    PositionInfo pos;  // 0x10

    __forceinline float* GetChannel(u32 i) { return pData + i * uMaxFrames; }
    __forceinline void Clear() {
        pData = 0;
        uValidFrames = 0;
        uMaxFrames = 0;
        uNumMarkers = 0;
        pMarkers = 0;
        pos.uSamplePos = (u32)-1;
        pos.fRate = 1.0f;
        pos.uFileEnd = (u32)-1;
        pos.uSampleRate = 1;
    }
};

struct SoundParams;
struct SoundCtx {
    char pad00[0x48];
    u32 m_playingId; // 0x48
    int GetLooping();                    // 0x009bbc10
    int CopyParams(SoundParams* pOut);   // 0x009bdaf0
};

struct SourceNode {
    int m_f04;
    int m_f08;
    SoundCtx* m_pCtx; // 0x0c
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1c();
    void UpdateBuffering(); // 0x009d3650
    __forceinline SoundCtx* GetContext() { return m_pCtx; }
};

struct FilterNode {
    virtual void vf00();
    virtual int GetBuffer(AkAudioBuffer* p);
    virtual void ReleaseBuffer(AkAudioBuffer* p);
};

struct SourceSlot {
    SourceNode* pSource;
    void* p1;
    void* p2;
    void* p3;
    FilterNode* pLast;   // 0x10
    u32 bReady : 1;      // 0x14
    __forceinline void Clear() { pSource = 0; p1 = 0; p2 = 0; p3 = 0; pLast = 0; *(u32*)((char*)this + 0x14) = 0; }
};

struct PlayingTable {
    int UpdatePosition(u32 id, const PositionInfo* pInfo, void* pOwner); // 0x0099a420
};
extern PlayingTable* g_pPlayingTable; // 0x0195ae58
extern long g_DefaultPoolId;          // 0x01106f94

namespace AK { namespace MemoryMgr { void* __cdecl Malloc(long pool, unsigned long size); } }
void __cdecl Monitor_PostCode(u32 code);  // 0x0098e790
void __cdecl Log_PostMonitorWideMsg(const wchar_t* a, const wchar_t* b); // 0x0098df10

struct CombinerNode {
    char pad00[0x0c];
    SourceSlot m_slots[2];   // 0x0c
    void* m_p3c;
    u16 m_uCount;            // 0x40
    u16 m_uHead;             // 0x42
    float* m_pAllocBuf;      // 0x44
    int m_n48;
    bool m_bStarted;         // 0x4c
    u32 m_uStarveCount;      // 0x50
    char pad54[0x30];
    char m_params[0x20];     // 0x84

    int ReleaseSlot(SourceSlot* p, void* pArg);     // 0x009ccd10
    int CreateNodes(SourceSlot* p);                 // 0x009cd150
    void MergeMarkers(AkAudioBuffer* pSrc, AkAudioBuffer* pDst); // 0x009ce650
    void ReleaseBuffers();                          // 0x009cc8c0
    int StopAll();                                  // 0x009cc940
    __forceinline void RemoveSource(SourceSlot* p) {
        if (p) {
            ReleaseSlot(p, 0);
            memset(p, 0, sizeof(SourceSlot));
            if (m_uCount > 0) --m_uCount;
        }
    }
    int Media_CopyBufferRowsAlloc(AkAudioBuffer* buf);
};

int CombinerNode::Media_CopyBufferRowsAlloc(AkAudioBuffer* buf) {
    u16 maxFrames = buf->uMaxFrames;
    SourceSlot* slot = &m_slots[m_uHead];
    int result = slot->pLast->GetBuffer(buf);

    if (buf->pos.uSamplePos != (u32)-1)
        g_pPlayingTable->UpdatePosition(slot->pSource->GetContext()->m_playingId, &buf->pos, this);

    switch (result) {
    case 0x2e:
        if (m_bStarted && m_uStarveCount == 0) {
            Monitor_PostCode(0x3f8);
            m_uStarveCount = 0x14;
        }
        break;
    case 0x2d:
        if (m_uStarveCount) --m_uStarveCount;
        m_bStarted = true;
        break;
    case 0x11: {
        if (m_uStarveCount) --m_uStarveCount;
        m_bStarted = true;
        if (m_uCount <= 1)
            break;
        m_pAllocBuf = (float*)AK::MemoryMgr::Malloc(g_DefaultPoolId, maxFrames * buf->uNumChannels * sizeof(float));
        if (!m_pAllocBuf)
            return 2;
        AkAudioBuffer out;
        out.pData = m_pAllocBuf;
        out.uNumChannels = buf->uNumChannels;
        out.uMaxFrames = maxFrames;
        for (u32 i = 0; i < out.uNumChannels; ++i)
            memcpy(out.GetChannel(i), buf->GetChannel(i), buf->uValidFrames * sizeof(float));
        out.uValidFrames = buf->uValidFrames;
        out.uNumMarkers = buf->uNumMarkers;
        out.pMarkers = buf->pMarkers;
        slot->pLast->ReleaseBuffer(buf);

        do {
            int loopA = m_slots[m_uHead].pSource->GetContext()->GetLooping();
            RemoveSource(&m_slots[m_uHead]);
            ++m_uHead;
            if (m_uHead >= 2) m_uHead = 0;

            if (out.uValidFrames == maxFrames) {
                result = 0x2d;
                break;
            }

            SourceSlot* next = &m_slots[m_uHead];
            SourceNode* pNext = next->pSource;
            if (!next->bReady) {
                int r = pNext->vf1c();
                if (r == 1) {
                    if (CreateNodes(next) != 1)
                        return 2;
                } else if (r == 0x3f) {
                    Monitor_PostCode(0x11);
                    result = 0x2d;
                    break;
                } else if (r == 2)
                    return 2;
            }

            int loopB = pNext->GetContext()->GetLooping();
            if (loopA != loopB && (loopA == 1 || loopB == 1)) {
                Log_PostMonitorWideMsg(L"Warning: ", L"Cannot make a 2D sound sample accurate with a 3D sound, skipping next item in playlist");
                result = 0x11;
                break;
            }

            AkAudioBuffer tmp;
            tmp.pData = 0;
            tmp.uValidFrames = 0;
            tmp.uNumChannels = out.uNumChannels;
            tmp.uMaxFrames = maxFrames - buf->uValidFrames;
            pNext->GetContext()->CopyParams((SoundParams*)m_params);
            result = next->pLast->GetBuffer(&tmp);
            if (result != 0x2d && result != 0x11)
                return 2;
            for (u32 j = 0; j < out.uNumChannels; ++j)
                memcpy(out.GetChannel(j) + out.uValidFrames, tmp.GetChannel(j), tmp.uValidFrames * sizeof(float));
            out.uValidFrames += tmp.uValidFrames;

            SourceSlot* cur = &m_slots[m_uHead];
            void* pCtx = cur->pSource ? cur->pSource->m_pCtx : 0;
            for (u32 k = 0; k < out.uNumMarkers; ++k)
                out.pMarkers[k].pCtx = pCtx;
            MergeMarkers(&tmp, &out);
            next->pLast->ReleaseBuffer(&tmp);
            pNext->UpdateBuffering();
        } while (result == 0x11 && out.uValidFrames <= maxFrames && m_uCount > 1);

        *buf = out;
        if (result != 2)
            break;
    }
    default:
        buf->Clear();
        result = 0x2e;
        ReleaseBuffers();
        StopAll();
        Monitor_PostCode(0x3f7);
        break;
    }
    return result;
}
