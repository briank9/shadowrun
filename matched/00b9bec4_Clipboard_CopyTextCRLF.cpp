// STATUS: 97.0% only the stack slots of start/end are swapped (orig start/counter at ebp-8, end at ebp-4); decl order/scope/names/refs/array did not flip them
// FLAGS: /O1 /Gy
#include <windows.h>

int __stdcall Node_FindAncestorValue(int h);

struct EditCtl {
    int hObj;            // 0x00
    WCHAR* text;         // 0x04
    char pad_8[0x74 - 0x8];
    WCHAR* password;     // 0x74
    char pad_78[0x9c - 0x78];
    int selA;            // 0x9c
    int selB;            // 0xa0
    void GetSel(int* start, int* end);
    HRESULT CopyToClipboard();
};

static __forceinline int CountLF(const WCHAR* p, int len, int& i)
{
    int n = 0;
    for (i = 0; i < len; i++, p++) {
        if (*p == 0)
            break;
        if (*p == L'\n')
            n++;
    }
    return n;
}

// FUNCTION: 00b9bec4
HRESULT EditCtl::CopyToClipboard()
{
    HRESULT hr;
    int bEnd;
    HGLOBAL hMem = NULL;
    if (password != NULL && *password != 0)
        return S_FALSE;
    if (selA == selB)
        return S_FALSE;
    HWND hwnd = (HWND)Node_FindAncestorValue(hObj);
    if (hwnd == NULL)
        return S_OK;
    if (!OpenClipboard(hwnd))
        return S_OK;
    hr = S_OK;
    if (EmptyClipboard()) {
        int aStart;
        GetSel(&aStart, &bEnd);
        int first = aStart;
        WCHAR* src = text;
        int nLF = CountLF(src + first, bEnd - first, aStart);
        hMem = GlobalAlloc(GMEM_MOVEABLE, (nLF - first + bEnd) * sizeof(WCHAR) + sizeof(WCHAR));
        if (hMem == NULL) {
            hr = E_OUTOFMEMORY;
        } else {
            WCHAR* dst = (WCHAR*)GlobalLock(hMem);
            if (dst == NULL) {
                hr = E_UNEXPECTED;
            } else {
                for (; first < bEnd; first++) {
                    if (src[first] == L'\n')
                        *dst++ = L'\r';
                    *dst++ = src[first];
                }
                *dst = 0;
                if (SetClipboardData(CF_UNICODETEXT, hMem)) {
                    GlobalUnlock(hMem);
                    hMem = NULL;
                } else {
                    GlobalUnlock(hMem);
                }
            }
        }
    }
    CloseClipboard();
    if (hMem != NULL)
        GlobalFree(hMem);
    return hr;
}
