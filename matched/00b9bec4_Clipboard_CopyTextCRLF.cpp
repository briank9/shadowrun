// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies the selected text of an edit field to the clipboard, with a carriage return before each line feed; does nothing for a password field or without a selection.
// NAME: XuiMultilineEdit_Copy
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
    struct Sel { HRESULT hr; int start; int end; } s;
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
    s.hr = S_OK;
    if (EmptyClipboard()) {
        GetSel(&s.start, &s.end);
        int first = s.start;
        WCHAR* src = text;
        int nLF = CountLF(src + first, s.end - first, s.start);
        hMem = GlobalAlloc(GMEM_MOVEABLE, (nLF - first + s.end) * sizeof(WCHAR) + sizeof(WCHAR));
        if (hMem == NULL) {
            s.hr = E_OUTOFMEMORY;
        } else {
            WCHAR* dst = (WCHAR*)GlobalLock(hMem);
            if (dst == NULL) {
                s.hr = E_UNEXPECTED;
            } else {
                for (; first < s.end; first++) {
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
    return s.hr;
}
