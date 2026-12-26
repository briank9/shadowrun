// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the character that shows the input mode of the Asian keyboard: asks Windows for the keyboard language and the mode (Chinese, Korean or Japanese).
// NAME: XuiMultilineEdit_UpdateInputIndicator
typedef void* HKL;
typedef void* HWND;
typedef void* HIMC;
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef unsigned short wchar;

extern "C" __declspec(dllimport) HKL __stdcall GetKeyboardLayout(DWORD);
extern "C" __declspec(dllimport) int __stdcall GetLocaleInfoW(DWORD, DWORD, wchar*, int);

extern int (__stdcall* _ImmIsIME)(HKL);
extern HIMC (__stdcall* _ImmGetContext)(HWND);
extern int (__stdcall* _ImmGetConversionStatus)(HIMC, DWORD*, DWORD*);
extern int (__stdcall* _ImmGetOpenStatus)(HIMC);
extern int (__stdcall* _ImmReleaseContext)(HWND, HIMC);
extern const wchar* g_indicators;

typedef unsigned long DWORD_PTR;
#define LOWORD(l) ((WORD)((DWORD_PTR)(l) & 0xffff))
#define PRIMARYLANGID(lgid) ((WORD)(lgid) & 0x3ff)
#define MAKELCID(lgid, srtid) ((DWORD)((((DWORD)((WORD)(srtid))) << 16) | ((DWORD)((WORD)(lgid)))))
struct ImeBox {
    char pad[0xf4];
    wchar ind[5];
    void UpdateIndicator(HWND hwnd);
};

// FUNCTION: 00b9c020
void ImeBox::UpdateIndicator(HWND hwnd)
{
    HKL hkl = GetKeyboardLayout(0);
    if (!hwnd)
        return;
    if (_ImmIsIME(hkl)) {
        HIMC himc = _ImmGetContext(hwnd);
        if (himc) {
                        if (PRIMARYLANGID(LOWORD(hkl)) == 4) {
                DWORD conv, sent;
                _ImmGetConversionStatus(himc, &conv, &sent);
                if (conv & 1) {
                    ind[0] = g_indicators[1];
                    ind[1] = 0;
                    _ImmReleaseContext(hwnd, himc);
                    return;
                }
            } else if (_ImmGetOpenStatus(himc)) {
                if (PRIMARYLANGID(LOWORD(hkl)) == 0x12)
                    ind[0] = g_indicators[2];
                else if (PRIMARYLANGID(LOWORD(hkl)) == 0x11)
                    ind[0] = g_indicators[3];
                else
                    ind[0] = 0;
                ind[1] = 0;
                _ImmReleaseContext(hwnd, himc);
                return;
            }
            _ImmReleaseContext(hwnd, himc);
        }
    }
    GetLocaleInfoW(MAKELCID(LOWORD(hkl), 0), 3, ind, 5);
    ind[4] = 0;
}
