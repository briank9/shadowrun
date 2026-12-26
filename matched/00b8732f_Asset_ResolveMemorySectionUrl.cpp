// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a file by its locator, first in the variant for the present language.
// NAME: XuiResourceOpenLocalized
#include <wchar.h>
#pragma intrinsic(wcscmp)

typedef long HRESULT;
typedef wchar_t* BSTR;

extern char g_xuiInitialized;                                            // 0x19886a0
HRESULT __stdcall Name_ResolveToId(const wchar_t* name, BSTR* out);      // 0xb867fd
HRESULT __stdcall Url_SplitSchemeHostFragment(BSTR url, wchar_t** scheme, wchar_t** host, wchar_t** frag); // 0xb8666f
const wchar_t* __stdcall Get_Global019872a0(void);                       // 0xb75c98
HRESULT __stdcall Path_JoinWide(BSTR* out, const wchar_t* rel, const wchar_t* base);  // 0xb9aa22
HRESULT __stdcall Xui_LoadOrCreateObject(const wchar_t* scheme, const wchar_t* host, const wchar_t* frag, void** ph, int p); // 0xb86f97
void __stdcall SafeFree_Object(void* p);                                 // 0x427720

// FUNCTION: 00b8732f
HRESULT __stdcall Asset_ResolveMemorySectionUrl(const wchar_t* locator, void** phObj, int p3)
{
    if (!g_xuiInitialized)
        return 0x8000ffff;
    if (locator == 0 || phObj == 0)
        return 0x80070057;
    wchar_t* frag;
    wchar_t* host;
    wchar_t* scheme;
    BSTR full;
    *phObj = 0;
    full = 0;
    HRESULT hr = Name_ResolveToId(locator, &full);
    if (hr < 0)
        return hr;
    {
        BSTR joined = 0;
        hr = Url_SplitSchemeHostFragment(full, &scheme, &host, &frag);
        if (hr >= 0) {
            const wchar_t* base = Get_Global019872a0();
            wchar_t* sch = scheme;
            if (base != 0) {
                if (frag != 0) {
                    hr = Path_JoinWide(&joined, frag, base);
                    if (hr < 0) goto done;
                    hr = Xui_LoadOrCreateObject(sch, host, joined, phObj, p3);
                    if (hr >= 0) goto done;
                    SafeFree_Object(joined);
                    joined = 0;
                }
                if (wcscmp(sch, L"memory") != 0 && wcscmp(sch, L"section") != 0) {
                    hr = Path_JoinWide(&joined, host, base);
                    if (hr < 0) goto done;
                    hr = Xui_LoadOrCreateObject(sch, joined, frag, phObj, p3);
                    if (hr >= 0) goto done;
                    SafeFree_Object(joined);
                    joined = 0;
                }
            }
            hr = Xui_LoadOrCreateObject(sch, host, frag, phObj, p3);
        }
done:
        SafeFree_Object(joined);
    }
    SafeFree_Object(full);
    return hr;
}
