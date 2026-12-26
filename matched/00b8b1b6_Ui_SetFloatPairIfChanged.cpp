// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives a visual the size of its control and places its children anew.
// NAME: XuiVisual_SetSize
typedef void* HXUIOBJ;
typedef long HRESULT;
HRESULT __stdcall XuiElementGetBounds(HXUIOBJ h, float* pfWidth, float* pfHeight);
HRESULT __stdcall XuiElementSetBounds(HXUIOBJ h, float fWidth, float fHeight);
HXUIOBJ __stdcall Xui_FindChild(HXUIOBJ h, void* id);
HRESULT __stdcall XuiObjectFromHandle(HXUIOBJ h, void** ppObj);
extern void* g_childId;

struct CXuiChild {
    void ApplySize(float w, float h);
    void CacheRect(float w, float h);
};

struct CXuiElem {
    HXUIOBJ m_hObj;
    HRESULT SetBounds(float fWidth, float fHeight);
};

// FUNCTION: 00b8b1b6
HRESULT CXuiElem::SetBounds(float fWidth, float fHeight)
{
    {
        float w, h;
        XuiElementGetBounds(m_hObj, &w, &h);
        if (w == fWidth && h == fHeight)
            return 0;
    }
    {
        XuiElementSetBounds(m_hObj, fWidth, fHeight);
        HXUIOBJ hc = Xui_FindChild(m_hObj, g_childId);
        if (hc) {
            CXuiChild* p;
            XuiObjectFromHandle(hc, (void**)&p);
            if (p) {
                p->ApplySize(fWidth, fHeight);
                p->CacheRect(fWidth, fHeight);
            }
        }
    }
    return 0;
}
