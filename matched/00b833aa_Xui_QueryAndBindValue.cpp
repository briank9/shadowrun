// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads a text table (.xus); when it only holds the differences to another version it loads that too and joins both.
// NAME: XuiLoadStringTableFile
struct XuiObj {
    char pad[0xc];
    unsigned char flags;
    int Compare(void* other);
};
int __stdcall Asset_ResolveMemorySectionUrl(void* url, void** h, int* isMem);   // 0xb8732f
int __stdcall Resource_LoadFromUrl(void* url, void** h, int* isMem);            // 0xb874c7
unsigned __stdcall Res_GetTotalSize(void* h);                                   // 0xb8691a
int __stdcall Res_GetBuffer(void* h, void** buf);                               // 0xb868a4
int __stdcall Res_ReadAll(void* h, void** buf, unsigned* size);                 // 0xb86973
void __stdcall Res_Close(void* h);                                              // 0xb8694b
void __stdcall Res_ReleaseBuffer(void* h, void* buf);                           // 0xb868c7
void __stdcall SafeFree_Object(void* p);                                        // 0x427720
int __stdcall Xui_CreateObjectWithInit(void* buf, void** out);                  // 0xb81e0e
int __stdcall Xui_GetGlobal();                                                  // 0xb75c98
XuiObj* __stdcall Stub_ReturnFirstArg(void* h);                                 // 0xb99ad7
void __stdcall Remove_ElementById(void* h);                                     // 0xb81e77

// FUNCTION: 00b833aa
int __stdcall Xui_QueryAndBindValue(void* url, void** out)
{
    void* h;
    void* buf;
    int isMem;
    unsigned size;
    int hr;
    int hr2;
    XuiObj* obj;
    isMem = 0;
    h = 0;
    hr = Asset_ResolveMemorySectionUrl(url, &h, &isMem);
    if (hr < 0)
        goto done;
    if (isMem) {
        size = Res_GetTotalSize(h);
        hr = Res_GetBuffer(h, &buf);
    } else {
        hr = Res_ReadAll(h, &buf, &size);
    }
    if (hr < 0) {
        Res_Close(h);
        goto done;
    }
    hr = Xui_CreateObjectWithInit(buf, out);
    if (isMem) {
        Res_ReleaseBuffer(h, buf);
        buf = 0;
    } else if (buf) {
        SafeFree_Object(buf);
        buf = 0;
    }
    Res_Close(h);
    h = 0;
    if (hr < 0)
        goto done;
    if (!Xui_GetGlobal())
        goto done;
    obj = Stub_ReturnFirstArg(*out);
    if (!(obj->flags & 2))
        goto done;
    hr2 = Resource_LoadFromUrl(url, &h, &isMem);
    if (hr2 < 0)
        goto done;
    if (isMem) {
        size = Res_GetTotalSize(h);
        if (Res_GetBuffer(h, &buf) < 0) {
            Res_Close(h);
            goto done;
        }
    } else {
        if (Res_ReadAll(h, &buf, &size) < 0) {
            Res_Close(h);
            goto done;
        }
    }
    hr = Xui_CreateObjectWithInit(buf, &url);
    if (isMem) {
        Res_ReleaseBuffer(h, buf);
        buf = 0;
    } else if (buf) {
        SafeFree_Object(buf);
        buf = 0;
    }
    Res_Close(h);
    h = 0;
    if (hr >= 0) {
        hr = obj->Compare(Stub_ReturnFirstArg(url));
        Remove_ElementById(url);
        if (hr >= 0)
            goto done;
    }
    Remove_ElementById(*out);
done:
    return hr;
}
