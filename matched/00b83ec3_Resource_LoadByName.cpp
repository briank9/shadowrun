// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads a scene from a file, given with a full path or relative to a base, tells it its path, puts the translated texts in and starts it with the message 5; destroys it on an error.
// NAME: XuiLoadScene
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

struct XuiString {
    wchar_t* psz;
    int len;
    int cap;
    XuiString() { psz = 0; len = 0; cap = 0; }
    ~XuiString();
    int Set(const wchar_t* s);
};

extern int g_elemClass;
int __stdcall Path_IsAbsolute(const wchar_t* s);
int __stdcall Path_Combine(wchar_t** out, int base, const wchar_t* name);
void __stdcall Str_Free(wchar_t* s);
int __stdcall Xui_LoadFromFile(const wchar_t* path, int* out, int x, unsigned flags);
int __stdcall Xui_GetFirstChildP(const wchar_t* h, int* out);
void __stdcall Xui_DestroyTreeP(const wchar_t* h);
int __stdcall Xui_GetFirstChild(int h, int* out);
int __stdcall Handle_Resolve(int h);
int __stdcall Xui_FindByClass(int obj, int cls);
int __stdcall Xui_GetNextSibling(int h, int* out);
int __stdcall Xui_Detach(int h, int* out);
void __stdcall Xui_DestroyTree(int h);
int __stdcall Xui_SetBasePath(int obj, const wchar_t* path);
void __stdcall Xui_SetLoading(int on);
void __stdcall Xui_InitTree(int obj);
int __stdcall Xui_SetOwner(int obj, int owner);
int __stdcall Xui_SendMessage(int obj, XUIMessage* m);

// FUNCTION: 00b83ec3
int __stdcall Resource_LoadByName(int hBase, const wchar_t* name, int owner, int* out, unsigned flags)
{
    XUIMessage msg;
    int hr;
    if (name == 0 || out == 0)
        return 0x80070057;
    *out = 0;
    XuiString path;
    if (Path_IsAbsolute(name)) {
        if (!path.Set(name))
            return 0x8007000e;
    } else {
        if (hBase == 0)
            return 0x80300012;
        wchar_t* full = 0;
        hr = Path_Combine(&full, hBase, name);
        if (hr < 0) {
            Str_Free(full);
            return hr;
        }
        int ok = path.Set(full);
        Str_Free(full);
        if (!ok)
            return 0x8007000e;
    }
    int hTree = 0;
    hr = Xui_LoadFromFile(path.psz, &hTree, 0, flags);
    if (hr < 0)
        return hr;
    hBase = 0;
    Xui_GetFirstChild(hTree, &hBase);
    int cur = hBase;
    int first = cur;
    int obj = 0;
    while (cur != 0) {
        obj = Xui_FindByClass(Handle_Resolve(cur), g_elemClass);
        if (obj != 0) {
            obj = Handle_Resolve(obj);
            hBase = 0;
            Xui_GetNextSibling(cur, &hBase);
            if (cur != first || hBase != 0)
                Xui_Detach(cur, &hBase);
            break;
        }
        Xui_GetNextSibling(cur, &hBase);
        cur = hBase;
    }
    if (obj == 0) {
        Xui_DestroyTree(hTree);
        return 0x8030000a;
    }
    hr = Xui_SetBasePath(obj, path.psz);
    if (hr < 0) {
        Xui_DestroyTree(hTree);
        return hr;
    }
    Xui_SetLoading(1);
    Xui_InitTree(obj);
    Xui_DestroyTree(hTree);
    hTree = 0;
    Xui_SetLoading(0);
    hr = Xui_SetOwner(obj, owner);
    if (hr < 0) {
        Xui_DestroyTree(obj);
        return hr;
    }
    if (flags & 2) {
        msg.Init(0x29);
        Xui_SendMessage(obj, &msg);
    }
    *out = obj;
    return 0;
}
