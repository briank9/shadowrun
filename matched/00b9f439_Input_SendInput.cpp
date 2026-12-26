// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message 0xE of a list of input suggestions: when an entry is pressed, chooses it in the Windows input method and closes the list.
// NAME: XuiCandidateList_OnNotify
struct KEYBDIN { unsigned short wVk; unsigned short wScan; unsigned long dwFlags; unsigned long time; unsigned long dwExtraInfo; };
struct MOUSEIN { long dx; long dy; unsigned long mouseData; unsigned long dwFlags; unsigned long time; unsigned long dwExtraInfo; };
struct INPUTREC { unsigned long type; union { MOUSEIN mi; KEYBDIN ki; }; };
extern "C" __declspec(dllimport) unsigned int __stdcall SendInput(unsigned int n, INPUTREC* in, int cb);
#include <string.h>
#pragma intrinsic(memset)

typedef void* (__stdcall *ImmGetContextFn)(void* hwnd);
typedef int (__stdcall *ImmNotifyIMEFn)(void* himc, unsigned long action, unsigned long index, unsigned long value);
typedef int (__stdcall *ImmReleaseContextFn)(void* hwnd, void* himc);
extern ImmGetContextFn g_pImmGetContext;          // 0x198879c
extern ImmNotifyIMEFn g_pImmNotifyIME;            // 0x1988780
extern ImmReleaseContextFn g_pImmReleaseContext;  // 0x1988798
extern int g_listClass;                           // 0x1987204

int __stdcall FUN_00b75b31(int a, int b);
void* __stdcall Node_FindAncestorValue_00b85b7a(unsigned int h);
int __stdcall Xui_GetIdFieldOrNegOne(int item);   // 0x00b80c30
int __stdcall Wrap_RegisterSlotFF(int v);         // 0x00b809bb
int __stdcall XuiHandle_GetIntOrNeg(unsigned int h);   // 0x00b9afc4

struct ImeHandler {
    int field0;
    void ReadComposition(void* himc);   // 0x00b9f3b1
};

struct MsgData { int type; int item; };
struct XUIMessage { int cbSize; int dwMessage; int bHandled; int pad; MsgData* pvData; };

struct ImeControl {
    unsigned int hObj;
    char pad_4[0xa4];
    ImeHandler* ime;   // +0xa8
    int OnNotify(XUIMessage* msg);
};

// FUNCTION: 00b9f439
int ImeControl::OnNotify(XUIMessage* msg)
{
    MsgData* d = msg->pvData;
    if (d->type == 7) {
        int cls = g_listClass;
        int item = d->item;
        if (cls != 0 && FUN_00b75b31(item, cls) != 0) {
            msg->bHandled = 1;
            void* hwnd = Node_FindAncestorValue_00b85b7a(hObj);
            void* himc = g_pImmGetContext(hwnd);
            if (himc != 0) {
                int idx = Xui_GetIdFieldOrNegOne(item);
                Wrap_RegisterSlotFF(ime->field0);
                if (g_pImmNotifyIME(himc, 0x12, 0, idx) != 0) {
                    ime->ReadComposition(himc);
                    g_pImmNotifyIME(himc, 0x11, 0, 0);
                } else {
                    int base = XuiHandle_GetIntOrNeg(hObj);
                    INPUTREC in;
                    memset(&in.mi, 0, sizeof(in.mi));
                    in.ki.wVk = (unsigned short)(idx - base + 0x31);
                    in.type = 1;
                    SendInput(1, &in, sizeof(in));
                    in.ki.dwFlags = 2;
                    SendInput(1, &in, sizeof(in));
                }
                g_pImmReleaseContext(hwnd, himc);
            }
        }
    }
    return 0;
}
