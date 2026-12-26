// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Pastes the text of the clipboard into an edit field; a text the input method is composing is finished first.
// NAME: XuiMultilineEdit_Paste
#include <windows.h>
#pragma intrinsic(wcslen)
int __stdcall Node_FindAncestorValue(int h);

struct TextObj {
    int handle;
    char pad_4[0xbc - 0x4];
    int vbc;
    int IsReadyCheck();
    void RegisterHandleNotify();
    int InsertNodeChecked(const wchar_t* s, int len);
    int ReadUnicodeText();
    __forceinline int Paste(HANDLE m) { int r = 0; wchar_t* p = (wchar_t*)GlobalLock(m); if (p != 0) { r = InsertNodeChecked(p, wcslen(p)); GlobalUnlock(m); } return r; }
    __forceinline int OpenClip() { HWND h = (HWND)Node_FindAncestorValue(handle); if (h == 0 || !OpenClipboard(h)) return 0; return 1; }
};

// FUNCTION: 00b9d101
int TextObj::ReadUnicodeText() {
    if (!IsReadyCheck()) return 0;
    if (!IsClipboardFormatAvailable(CF_UNICODETEXT)) return 0;
    if (!OpenClip()) return 0;
    if (vbc != 0) RegisterHandleNotify();
    HANDLE m = GetClipboardData(CF_UNICODETEXT);
    int r = 0;
    if (m != 0) {
        r = Paste(m);
    }
    CloseClipboard();
    return r;
}
