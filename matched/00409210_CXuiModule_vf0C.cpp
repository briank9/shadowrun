// STATUS: MATCH
// DOES: [Menus] Creates the canvas in the size of the picture on which all menus lie.
// NAME: CXuiModule::CreateMainCanvas
// XUI SDK CXuiModule::CreateMainCanvas shape: back buffer size -> canvas -> SetBounds
typedef long HRESULT;
typedef unsigned int UINT;
typedef void* HXUIOBJ;
typedef void* HXUIDC;
struct _GUID_ { int a, b, c, d; };
extern const _GUID_ g_clsidCanvas;

HRESULT __stdcall XuiRenderGetBackBufferSize(HXUIDC hDC, UINT* pW, UINT* pH);
HRESULT __stdcall XuiCreateObject(const _GUID_& cls, HXUIOBJ* phObj);
HRESULT __stdcall XuiElementSetBounds(HXUIOBJ hObj, float w, float h);

struct CXuiModule {
    void* vptr;
    int pad_4;
    HXUIOBJ m_hObjRoot;
    HXUIDC m_hDC;
    int m_bInit;
    HRESULT CreateMainCanvas();
};

// FUNCTION: 00409210
HRESULT CXuiModule::CreateMainCanvas() {
    if (!m_bInit)
        return 0x8000ffff;
    if (m_hObjRoot != 0)
        return 0x8000ffff;
    UINT nWidth, nHeight;
    HRESULT hr = XuiRenderGetBackBufferSize(m_hDC, &nWidth, &nHeight);
    if (hr < 0)
        return hr;
    hr = XuiCreateObject(g_clsidCanvas, &m_hObjRoot);
    if (hr < 0)
        return hr;
    hr = XuiElementSetBounds(m_hObjRoot, (float)nWidth, (float)nHeight);
    if (hr < 0)
        return hr;
    return 0;
}
