// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a sound: sets and tells the volume (-96 to 6 decibels) and starts or stops the sound when its timer comes.
// NAME: XuiSound_OnMessage
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;   // +4
    int bHandled;         // +8
    unsigned cbData;      // +c
    void* pvData;         // +10
};
struct Blob32 {
    unsigned size;
    const wchar_t* name;  // +4
    unsigned v[6];
};

long __stdcall Obj_QueryStringProperty(void* h, wchar_t** out);
int __stdcall Parse_ReadUintOrZero(void* s);
int __stdcall Util_CopyBlob32(Blob32* src, Blob32* dst);
int __stdcall Registry_MarkEntryLocked(void* a, unsigned b);

struct XuiVisualHost {
    void* m_key;          // +0
    unsigned m_flags4;    // +4
    unsigned m_flags8;    // +8
    float m_value;        // +c
    unsigned char Check();
    int MarkValid();
    int Clear20();
    long OnMessage(XUIMessage* m);
};

// FUNCTION: 00b99017
long XuiVisualHost::OnMessage(XUIMessage* m) {
    switch (m->dwMessage) {
    case 0x7fa: {
        float* p = (float*)m->pvData;
        m->bHandled = 1;
        if (*p < -96.0f || *p > 6.0f)
            return 0x80070057;
        m_value = *p;
        break;
    }
    case 0x7f9:
        m->bHandled = 1;
        *(float*)m->pvData = m_value;
        break;
    case 0x27:
        if (*(unsigned*)m->pvData != 0xaabbccdd)
            break;
        m->bHandled = 1;
        if (m_flags8 & 1) {
            if ((m_flags4 & 8) && !(Check() & 1))
                break;
            int r;
            if (m_flags4 & 2)
                r = MarkValid();
            else if (m_flags4 & 4)
                r = Clear20();
            else
                goto clear;
            if (r >= 0)
            clear:
                m_flags8 &= ~1u;
        }
        if ((m_flags8 & 0x24) == 0x24) {
            if (Check() & 1)
                MarkValid();
        } else if (!(m_flags8 & 1)) {
            Registry_MarkEntryLocked(m_key, 0xaabbccdd);
        }
        break;
    case 0x13:
        m->bHandled = 1;
        break;
    case 5: {
        m->bHandled = 1;
        void* h = m_key;
        m_flags8 &= ~2u;
        wchar_t* s;
        for (long hr = Obj_QueryStringProperty(h, &s); hr >= 0; hr = Obj_QueryStringProperty(s, &s)) {
            if (!s)
                break;
            Blob32 b;
            if (Util_CopyBlob32((Blob32*)Parse_ReadUintOrZero(s), &b) < 0)
                break;
            if (wcscmp(b.name, L"XuiVisual") == 0)
                m_flags8 |= 2;
        }
        break;
    }
    }
    return 0;
}
