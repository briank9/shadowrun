// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the first scene: puts it below a parent, tells it (message 0x29), gives it the focus of a player and starts its transition.
// NAME: XuiSceneNavigateFirst
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}

int __stdcall Handle_Resolve(int h);
unsigned char __stdcall Xui_GetDefaultPos(int h);
int __stdcall Xui_IsBusy(int obj, int x);
int __stdcall Xui_GetParent(int obj, int* out);
int __stdcall Xui_AttachChild(int hParent, int obj);
int __stdcall Xui_SendMessage(int obj, XUIMessage* m);
int __stdcall Xui_SetPos(int obj, unsigned char pos, int flag);
int __stdcall Xui_Notify(int obj, int x);
int __stdcall Xui_Finish(int obj);

// FUNCTION: 00b84876
int __stdcall Xui_InsertChildElement(int hParent, int hChild, unsigned char pos)
{
    XUIMessage msg;
    if (pos >= 4 && pos != 0xff && pos != 0xfe && pos != 0xfd)
        return 0x80070057;
    if (hChild == 0)
        return 0x80070057;
    int obj = Handle_Resolve(hChild);
    if (pos == 0xfd)
        pos = Xui_GetDefaultPos(hParent);
    if (Xui_IsBusy(obj, 0) != 0)
        return 0x8000ffff;
    int hCur = 0;
    Xui_GetParent(obj, &hCur);
    if (hCur == 0) {
        if (hParent == 0)
            return 0x8030000b;
        int hr = Xui_AttachChild(hParent, obj);
        if (hr < 0)
            return hr;
    }
    msg.Init(0x29);
    Xui_SendMessage(obj, &msg);
    if (pos != 0xfe)
        Xui_SetPos(obj, pos, 1);
    Xui_Notify(obj, 0);
    Xui_Finish(obj);
    return 0;
}
