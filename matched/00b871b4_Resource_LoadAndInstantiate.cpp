// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a locator and passes the target on to its transport or package (Probably to list the files in it).
// NAME: XuiResourceForEach_00b871b4

void* __stdcall Mem_AllocWithFloatConst(unsigned size);
void __stdcall SafeFree_Object(void* p);

struct IObj {
    virtual int __stdcall v0();
    virtual int __stdcall Release();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall Attach(IObj* o);
    virtual int __stdcall Create(void* name, IObj** out);
    virtual int __stdcall Bind(void* name, void* target);
};

struct Inst : IObj {
    int a, b, c, d, pad, e, f, g;
    Inst();
    int SetName(wchar_t* path);
    static void* operator new(unsigned size) { return Mem_AllocWithFloatConst(size); }
};

int __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);
int __stdcall Url_SplitSchemeHostFragment(wchar_t* s, void** host, void** path, void** frag);
IObj* __stdcall Query_ReadAndRelease(void* host, void* path);
int __stdcall Table_GetRefLocked(void* host, IObj** out);
int __stdcall Str16_JoinPathParts(wchar_t** out, void* host, void* path, int flags);
int __stdcall Map_AddNodeLocked(wchar_t* key, IObj* obj);

// FUNCTION: 00b871b4
int __stdcall Resource_LoadAndInstantiate(IObj* url, void* target)
{
    if (!url || !target)
        return 0x80070057;
    IObj* obj = 0;
    IObj* inner = 0;
    void* path;
    void* host;
    wchar_t* s = 0;
    void* frag;
    int hr = WStr_AssignAlloc(&s, (const wchar_t*)url);
    if (hr < 0)
        return hr;
    hr = Url_SplitSchemeHostFragment(s, &host, &path, &frag);
    if (hr < 0)
        goto cleanup;
    obj = Query_ReadAndRelease(host, path);
    url = obj;
    if (!obj) {
        hr = Table_GetRefLocked(host, &url);
        obj = url;
        if (hr < 0)
            goto cleanup;
        if (frag) {
            hr = obj->Create(path, &inner);
            if (hr < 0)
                goto cleanup;
            Inst* inst = new Inst;
            if (!inst) {
                inner->Release();
                inner = 0;
                hr = 0x8007000e;
                goto cleanup;
            }
            hr = inst->Attach(inner);
            inner->Release();
            inner = 0;
            if (hr < 0) {
                inst->Release();
                goto cleanup;
            }
            url = 0;
            wchar_t*& key = *(wchar_t**)&url;
            hr = Str16_JoinPathParts(&key, host, path, 0);
            if (hr >= 0) {
                hr = inst->SetName(key);
                if (hr >= 0)
                    hr = Map_AddNodeLocked(key, inst);
                SafeFree_Object(key);
            }
            obj->Release();
            obj = inst;
        }
    }
    if (hr >= 0) {
        hr = obj->Bind(frag ? frag : path, target);
    }
cleanup:
    SafeFree_Object(s);
    if (obj)
        obj->Release();
    return hr;
}
