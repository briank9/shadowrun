// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Image] Loads a PNG picture from a file or packed file and makes a texture of it.
// NAME: XuiLoadTexturePng
int __stdcall Asset_ResolveMemorySectionUrl(void* url, void** pStream, int* pIsMem);
int __stdcall Wrap_VCall20IfValid(void* stream, void** pBuf);
int __stdcall Obj_ReleaseVirtual(void* stream);
int __stdcall Query_VtableGetOrForward(void* stream, void* buf, int size, int* pSize);
void* __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall Obj_CallLockedVirtual(void* stream);
int __stdcall Codec_InitVersioned(void* buf, int size, void* a, void* d, void* c);
void __stdcall Wrap_VCall24IfValid(void* stream, void* buf);
void __stdcall SafeFree_Object(void* p);

// FUNCTION: 00ba72b0
int __stdcall Codec_LoadAndInitVersioned(void* a, void* url, void* c, void* d)
{
    void* buf = 0;
    int size = 0;
    void* stream = 0;
    int isMem = 0;
    int hr = Asset_ResolveMemorySectionUrl(url, &stream, &isMem);
    if (hr < 0)
        return hr;
    if (isMem) {
        hr = Wrap_VCall20IfValid(stream, &buf);
        if (hr < 0)
            goto done;
        size = Obj_ReleaseVirtual(stream);
    } else {
        hr = Query_VtableGetOrForward(stream, 0, 0, &size);
        if (hr < 0)
            goto done;
        buf = Mem_AllocWithFloatConst(size);
        if (buf == 0) {
            hr = 0x8007000e;
            goto done;
        }
        hr = Query_VtableGetOrForward(stream, buf, size, &size);
        if (hr < 0)
            goto done;
        Obj_CallLockedVirtual(stream);
        stream = 0;
    }
    hr = Codec_InitVersioned(buf, size, a, d, c);
done:
    if (isMem && stream)
        Wrap_VCall24IfValid(stream, buf);
    else
        SafeFree_Object(buf);
    if (stream)
        Obj_CallLockedVirtual(stream);
    return hr;
}
