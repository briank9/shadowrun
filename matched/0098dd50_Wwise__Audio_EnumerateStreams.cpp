// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the data of every open stream to a listener of the sound monitor.
// FUNCTION: 0098dd50
// NAME: Wwise::Audio_EnumerateStreams

struct StreamInfo {
    unsigned int size;     // +0x00
    unsigned int extra;    // +0x04
    char data[240];        // +0x08
};

struct IStream {
    virtual void GetInfo(void* out);
    virtual void vf04();
    virtual void vf08();
};

struct IStreamEnumerator {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned int GetCount();
    virtual IStream* GetItem(unsigned int idx);
};

struct IStreamMgr {
    virtual void vf00();
    virtual IStreamEnumerator* GetEnumerator();
};

struct ICallback {
    virtual void OnStream(StreamInfo* info);
};

namespace AK {
    namespace IAkStreamMgr {
        extern IStreamMgr* m_pStreamMgr;
    }
}

extern unsigned int g_extra;

namespace Wwise {
void __stdcall Audio_EnumerateStreams(ICallback* cb) {
    IStreamEnumerator* pEnum = AK::IAkStreamMgr::m_pStreamMgr->GetEnumerator();
    if (pEnum) {
        unsigned int count = pEnum->GetCount();
        for (unsigned int i = 0; i < count; ++i) {
            IStream* pStream = pEnum->GetItem(i);
            StreamInfo info;
            info.size = 0x100000;
            info.extra = g_extra;
            pStream->GetInfo(info.data);
            pStream->vf08();
            cb->OnStream(&info);
        }
    }
}
}
