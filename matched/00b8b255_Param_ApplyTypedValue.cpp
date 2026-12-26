// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a visual: takes over the size of its control and answers questions for its file path and skin prefix.
// NAME: XuiVisual_OnMessage
typedef void* HXUIOBJ;
typedef long HRESULT;

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
    unsigned cbData;
    void* pvData;
};

struct XUIMessageInit {
    int bInit;
    int pad;
    HXUIOBJ hObj;
};

struct XUIMessageBounds {
    int pad[2];
    float w;
    float h;
};

int __stdcall XuiIsInstanceOf(HXUIOBJ h, void* cls);                 // 0xb75b31
HRESULT __stdcall Class_GetPairOrFail(HXUIOBJ h, float* a, float* b); // 0xb88dfc
HRESULT __stdcall WStr_AssignAlloc(void* dst, const wchar_t* s);     // 0xb75bf5
void* __stdcall Class_GetItemByType(HXUIOBJ h);                      // 0xb88d94
int __stdcall Lookup_ThreadSafeValue(void* p);                       // 0xb83310
extern void* g_cls;

struct CXuiElem {
    HXUIOBJ m_hObj;
    const wchar_t* m_str;
    HRESULT SetBounds(float fWidth, float fHeight);
    HRESULT OnMessage(XUIMessage* pMsg);
};

// FUNCTION: 00b8b255
HRESULT CXuiElem::OnMessage(XUIMessage* pMsg)
{
    switch (pMsg->dwMessage) {
    case 5: {
        XUIMessageInit* d = (XUIMessageInit*)pMsg->pvData;
        if (d->bInit && d->hObj && XuiIsInstanceOf(d->hObj, g_cls)) {
            float w, h;
            Class_GetPairOrFail(d->hObj, &w, &h);
            SetBounds(w, h);
        }
        break;
    }
    case 8: {
        XUIMessageBounds* d = (XUIMessageBounds*)pMsg->pvData;
        SetBounds(d->w, d->h);
        break;
    }
    case 0x18:
        *(int*)pMsg->pvData = Lookup_ThreadSafeValue(Class_GetItemByType(m_hObj));
        break;
    case 0x22:
        *(const wchar_t**)pMsg->pvData = m_str;
        break;
    case 0x23: {
        HRESULT hr = WStr_AssignAlloc(&m_str, *(const wchar_t**)pMsg->pvData);
        if (hr < 0)
            return hr;
        pMsg->bHandled = 1;
        return 0;
    }
    default:
        return 0;
    }
    pMsg->bHandled = 1;
    return 0;
}
