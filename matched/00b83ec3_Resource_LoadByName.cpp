// FLAGS: /O1 /Oy- /Gy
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
    int ok;
    if (name == 0 || out == 0)
        return 0x80070057;
    *out = 0;
    XuiString path;
    if (Path_IsAbsolute(name)) {
        ok = path.Set(name);
    } else {
        if (hBase == 0) {
            hr = 0x80300012;
            goto fail;
        }
        wchar_t* full = 0;
        hr = Path_Combine(&full, hBase, name);
        if (hr < 0) {
            Str_Free(full);
            goto fail;
        }
        ok = path.Set(full);
        Str_Free(full);
    }
    if (!ok) {
        hr = 0x8007000e;
        goto fail;
    }
    {
        int hTree = 0;
        hr = Xui_LoadFromFile(path.psz, &hTree, 0, flags);
        if (hr < 0)
            goto fail;
        int hFirst = 0;
        Xui_GetFirstChild(hTree, &hFirst);
        int cur = hFirst;
        int obj = 0;
        if (cur != 0) {
            for (;;) {
                obj = Xui_FindByClass(Handle_Resolve(cur), g_elemClass);
                if (obj != 0)
                    break;
                Xui_GetNextSibling(cur, &cur);
                if (cur == 0)
                    break;
            }
            if (obj != 0) {
                obj = Handle_Resolve(obj);
                int next = 0;
                Xui_GetNextSibling(cur, &next);
                if (cur != hFirst || next != 0)
                    Xui_Detach(cur, &next);
            }
        }
        if (obj == 0) {
            Xui_DestroyTree(hTree);
            hr = 0x8030000a;
            goto fail;
        }
        hr = Xui_SetBasePath(obj, path.psz);
        if (hr < 0) {
            Xui_DestroyTree(hTree);
            goto fail;
        }
        Xui_SetLoading(1);
        Xui_InitTree(obj);
        Xui_DestroyTree(hTree);
        hTree = 0;
        Xui_SetLoading(0);
        hr = Xui_SetOwner(obj, owner);
        if (hr < 0) {
            Xui_DestroyTree(obj);
            goto fail;
        }
        if (flags & 2) {
            msg.Init(0x29);
            Xui_SendMessage(obj, &msg);
        }
        *out = obj;
        return 0;
    }
fail:
    return hr;
}
