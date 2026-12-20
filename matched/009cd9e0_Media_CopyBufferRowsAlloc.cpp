// STATUS: PARTIAL (5.0%)
// FUNCTION: 0x009cd9e0
// COMPILER: 1310
// FLAGS: /O2 /Gy /GF

#include <string.h>

struct AkMarker {
    unsigned int id;
    unsigned int pad[4];
};

struct AkAudioBuffer {
    void* pData;
    unsigned short uNumChannels;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short uNumMarkers;
    AkMarker* pMarkers;
    int eState;
    float fGain;
    int uLastBuffer;
    int bFlag;
};

struct AkMediaStream {
    void** vtbl;
    unsigned char pad04[0x08];
    void* pCtx;

    unsigned int GetChannelMask() {
        typedef unsigned int (__fastcall *Fn)(void*, int);
        return ((Fn)0x009bbc10)(pCtx, 0);
    }
    int GetState() {
        typedef int (__fastcall *Fn)(AkMediaStream*, int);
        return ((Fn)vtbl[7])(this, 0);
    }
    void SetFormat(void* fmt) {
        typedef void (__fastcall *Fn)(void*, int, void*);
        ((Fn)0x009bdaf0)(pCtx, 0, fmt);
    }
    void Release() {
        typedef void (__fastcall *Fn)(AkMediaStream*, int);
        ((Fn)0x009d3650)(this, 0);
    }
};

struct AkStreamSlot {
    AkMediaStream* pStream;
    unsigned char pad04[0x0c];
    void* pPlugin;

    int GetBuffer(AkAudioBuffer* buf) {
        typedef int (__fastcall *Fn)(void*, int, AkAudioBuffer*);
        void** v = *(void***)pPlugin;
        return ((Fn)v[1])(pPlugin, 0, buf);
    }
    void ReleaseBuffer(AkAudioBuffer* buf) {
        typedef void (__fastcall *Fn)(void*, int, AkAudioBuffer*);
        void** v = *(void***)pPlugin;
        ((Fn)v[2])(pPlugin, 0, buf);
    }
};

struct AkMediaQueue {
    unsigned char pad00[0x0c];
    AkStreamSlot slots[2];
    unsigned char pad3c[0x04];
    unsigned short uCount;
    unsigned short uHead;
    void* pAllocBuf;
    unsigned char pad48[0x04];
    unsigned char bStarved;
    unsigned char pad4d[0x03];
    unsigned int uCooldown;
    unsigned char pad54[0x30];
    unsigned char format[0x20];

    void CloseSlot(AkStreamSlot* s, int flag) {
        typedef void (__fastcall *Fn)(AkMediaQueue*, int, AkStreamSlot*, int);
        ((Fn)0x009ccd10)(this, 0, s, flag);
    }
    int PrepareSlot(AkStreamSlot* s) {
        typedef int (__fastcall *Fn)(AkMediaQueue*, int, AkStreamSlot*);
        return ((Fn)0x009cd150)(this, 0, s);
    }
    void CopyMarkers(AkAudioBuffer* src, AkAudioBuffer* dst) {
        typedef void (__fastcall *Fn)(AkMediaQueue*, int, AkAudioBuffer*, AkAudioBuffer*);
        ((Fn)0x009ce650)(this, 0, src, dst);
    }
    void OnEndA() {
        typedef void (__fastcall *Fn)(AkMediaQueue*, int);
        ((Fn)0x009cc8c0)(this, 0);
    }
    void OnEndB() {
        typedef void (__fastcall *Fn)(AkMediaQueue*, int);
        ((Fn)0x009cc940)(this, 0);
    }

    int Media_CopyBufferRowsAlloc(AkAudioBuffer* buf);
};

static inline void __cdecl LogError(unsigned int code) {
    typedef void (__cdecl *Fn)(unsigned int);
    ((Fn)0x0098e790)(code);
}

static inline void __cdecl LogAssert(const char* a, const char* b) {
    typedef void (__cdecl *Fn)(const char*, const char*);
    ((Fn)0x0098df10)(a, b);
}

static inline void* __cdecl AkMalloc(int pool, unsigned int size) {
    typedef void* (__cdecl *Fn)(int, unsigned int);
    return ((Fn)0x009d9090)(pool, size);
}

static inline void NotifyStream(void* mgr, unsigned int id, int* pState, AkMediaQueue* q) {
    typedef void (__fastcall *Fn)(void*, int, unsigned int, int*, AkMediaQueue*);
    ((Fn)0x0099a420)(mgr, 0, id, pState, q);
}

int AkMediaQueue::Media_CopyBufferRowsAlloc(AkAudioBuffer* buf) {
    unsigned short maxFrames = buf->uMaxFrames;
    AkStreamSlot* slot = &slots[uHead];
    int res = slot->GetBuffer(buf);

    if (buf->eState != -1) {
        unsigned int id = *(unsigned int*)((char*)(*(void**)((char*)slot->pStream + 0x0c)) + 0x48);
        NotifyStream(*(void**)0x0195ae58, id, &buf->eState, this);
    }

    if (res == 0x2e) {
        if (bStarved && uCooldown == 0) {
            LogError(0x3f8);
            uCooldown = 0x14;
        }
        return res;
    }
    if (res == 0x2d) {
        if (uCooldown != 0) --uCooldown;
        bStarved = 1;
        return res;
    }
    if (res != 0x11) {
        return res;
    }

    if (uCooldown != 0) --uCooldown;
    bStarved = 1;
    if (uCount <= 1) {
        return res;
    }

    unsigned int allocBytes = (unsigned int)buf->uNumChannels * (unsigned int)maxFrames * 4;
    void* mem = AkMalloc(*(int*)0x01106f94, allocBytes);
    pAllocBuf = mem;
    if (!mem) return 2;

    AkAudioBuffer outBuf;
    outBuf.pData = mem;
    outBuf.uNumChannels = buf->uNumChannels;
    outBuf.uValidFrames = buf->uValidFrames;
    outBuf.uMaxFrames = maxFrames;
    outBuf.uNumMarkers = buf->uNumMarkers;
    outBuf.pMarkers = buf->pMarkers;
    outBuf.eState = buf->eState;

    for (unsigned int ch = 0; ch < outBuf.uNumChannels; ++ch) {
        memcpy((float*)outBuf.pData + ch * outBuf.uMaxFrames,
               (float*)buf->pData + ch * buf->uMaxFrames,
               (unsigned int)buf->uValidFrames * 4);
    }

    slot->ReleaseBuffer(buf);
    unsigned int chMask = slots[uHead].pStream->GetChannelMask();

    CloseSlot(&slots[uHead], 0);
    slots[uHead].pStream = 0;
    slots[uHead].pPlugin = 0;
    if (uCount > 0) --uCount;
    uHead = (unsigned short)((uHead + 1) & 1);

    int finalRes = 0x11;
    while (outBuf.uValidFrames < maxFrames) {
        AkStreamSlot* nextSlot = &slots[uHead];
        AkMediaStream* nextStream = nextSlot->pStream;
        if (!(((unsigned char*)nextSlot)[0x14] & 1)) {
            int st = nextStream->GetState();
            if (st == 1) {
                if (PrepareSlot(nextSlot) != 1) return 2;
            } else if (st == 0x3f) {
                LogError(0x11);
                finalRes = 0x2d;
                break;
            } else if (st == 2) {
                return 2;
            }
        }

        unsigned int nextMask = nextStream->GetChannelMask();
        if (chMask != nextMask && (chMask == 1 || nextMask == 1)) {
            LogAssert((const char*)0x00f65274, (const char*)0x00f65288);
            finalRes = 0x11;
            break;
        }

        AkAudioBuffer tmpBuf;
        tmpBuf.pData = 0;
        tmpBuf.uNumChannels = outBuf.uNumChannels;
        tmpBuf.uValidFrames = 0;
        tmpBuf.uMaxFrames = (unsigned short)(maxFrames - outBuf.uValidFrames);
        nextStream->SetFormat(format);

        int r2 = nextSlot->GetBuffer(&tmpBuf);
        finalRes = r2;
        if (r2 != 0x2d && r2 != 0x11) return 2;

        for (unsigned int ch = 0; ch < outBuf.uNumChannels; ++ch) {
            memcpy((float*)outBuf.pData + ch * outBuf.uMaxFrames + outBuf.uValidFrames,
                   (float*)tmpBuf.pData + ch * tmpBuf.uMaxFrames,
                   (unsigned int)tmpBuf.uValidFrames * 4);
        }
        outBuf.uValidFrames += tmpBuf.uValidFrames;

        AkMediaStream* s0 = slots[uHead].pStream;
        unsigned int mId = s0 ? *(unsigned int*)((char*)s0 + 0x0c) : 0;
        for (unsigned int m = 0; m < outBuf.uNumMarkers; ++m) {
            outBuf.pMarkers[m].id = mId;
        }

        CopyMarkers(&tmpBuf, &outBuf);
        nextSlot->ReleaseBuffer(&tmpBuf);
        nextStream->Release();

        if (r2 != 0x11 || uCount <= 1) break;
    }

    *buf = outBuf;
    if (finalRes == 2) {
        buf->pData = 0;
        buf->uValidFrames = 0;
        buf->uMaxFrames = 0;
        buf->uNumMarkers = 0;
        buf->pMarkers = 0;
        buf->eState = -1;
        buf->fGain = 1.0f;
        buf->uLastBuffer = -1;
        buf->bFlag = 1;
        finalRes = 0x2e;
        OnEndA();
        OnEndB();
        LogError(0x3f7);
    }
    return finalRes;
}
