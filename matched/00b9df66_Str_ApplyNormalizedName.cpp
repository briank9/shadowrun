// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message 0x7E0 of a multi-line edit field: sets the whole text, cut at the text limit unless the program answers message 3000, and forgets the undo list; coloured runs and a second text are refused.
// NAME: XuiMultilineEdit_OnSetText
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(memset, wcslen)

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

int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

struct NameInfo {
    int a;
    int b;
    int c;
    wchar_t* str;
};

struct Param {
    char pad_0[8];
    int field_8;
    char pad_c[4];
    NameInfo* info;
};

struct TextBuf {
    int Str_CopyNormalizeNewlines(const wchar_t* s, int len, void* dest);
};

struct Obj {
    int handle;
    TextBuf buf;
    char pad_8[0x1c];
    int maxLen;
    char pad_28[0x54];
    int dest;
    char pad_80[0x18];
    int field_98;
    void ReleaseAll();
    void DestroyAllNodes();
    void AppendLineIndex();
    void SetClampedPosition(int a, int b);
    int Str_ApplyNormalizedName(Param* p);
};

// FUNCTION: 00b9df66
int Obj::Str_ApplyNormalizedName(Param* p)
{
    NameInfo* info = p->info;
    if (info->a != 0)
        return 0x80300021;
    if (info->b != 0)
        return 0x80300022;
    XUIMessage msg;
    msg.Init(3000);
    Resource_InvokeChainForHandle(handle, &msg);
    int hr;
    if (msg.dwFlags == 0) {
        const wchar_t* s = info->str;
        int len = wcslen(s);
        if (len >= maxLen)
            len = maxLen;
        hr = buf.Str_CopyNormalizeNewlines(s, len, &dest);
    } else {
        hr = buf.Str_CopyNormalizeNewlines(info->str, -1, 0);
    }
    if (hr < 0)
        return hr;
    ReleaseAll();
    DestroyAllNodes();
    AppendLineIndex();
    p->field_8 = 1;
    SetClampedPosition(field_98, 0);
    return 0;
}
