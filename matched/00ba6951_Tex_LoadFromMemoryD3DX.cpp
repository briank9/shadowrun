// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Loads a texture from a file or packed file with the Direct3D helper library and hands out its size and format.
// NAME: XuiLoadTextureD3DX
struct ImageInfo { int w, h, d, mips, fmt, type, ff; };   // D3DXIMAGE_INFO-like, 0x1c bytes

struct Device {
  virtual int __stdcall s0();
  virtual int __stdcall s1();
  virtual void* __stdcall GetDevice();
};

int __stdcall Asset_ResolveMemorySectionUrl(int url, void** obj, int* isMem);   // 0xb8732f
int __stdcall Wrap_VCall20IfValid(void* obj, void** data);                    // 0xb868a4
int __stdcall Obj_ReleaseVirtual(void* obj);                                  // 0xb8691a
int __stdcall Query_VtableGetOrForward(void* obj, void* buf, int size, int* out); // 0xb868df
void* __stdcall Mem_AllocWithFloatConst(int size);                            // 0x427700
void __stdcall Obj_CallLockedVirtual(void* obj);                              // 0xb8694b
void __stdcall Wrap_VCall24IfValid(void* obj, void* data);                    // 0xb868c7
void __stdcall SafeFree_Object(void* p);                                      // 0x427720
int Global_GetNotFlagBit0();                                                  // 0xba4d51 (pool)
int Global_GetFlagBit9();                                                     // 0xba4d43 (usage)
int __stdcall D3DXCreateTextureFromFileInMemoryEx(void* dev, void* data, int size, int w, int h,
    int mips, int usage, int fmt, int pool, int filter, int mipFilter, int colorKey,
    ImageInfo* info, void* palette, void* ppTex);                             // 0xa3bff4

// FUNCTION: 00ba6951
int __stdcall Tex_LoadFromMemoryD3DX(Device* dev, int url, ImageInfo* pInfo, void* ppTex)
{
  int hr;
  ImageInfo info = {0};
  void* data = 0;
  int size = 0;
  void* obj = 0;
  int isMem = 0;
  hr = Asset_ResolveMemorySectionUrl(url, &obj, &isMem);
  if (hr < 0)
    return hr;
  if (isMem) {
    hr = Wrap_VCall20IfValid(obj, &data);
    if (hr < 0)
      goto done;
    size = Obj_ReleaseVirtual(obj);
  } else {
    hr = Query_VtableGetOrForward(obj, 0, 0, &size);
    if (hr < 0)
      goto done;
    data = Mem_AllocWithFloatConst(size);
    if (!data) {
      hr = 0x8007000e;
      goto done;
    }
    hr = Query_VtableGetOrForward(obj, data, size, &size);
    if (hr < 0)
      goto done;
    Obj_CallLockedVirtual(obj);
    obj = 0;
  }
  hr = D3DXCreateTextureFromFileInMemoryEx(dev->GetDevice(), data, size, -1, -1, -1,
      Global_GetFlagBit9(), 0, Global_GetNotFlagBit0(), -1, -1, 0, &info, 0, ppTex);
  if (hr >= 0 && pInfo)
  {
    pInfo->w = info.w;
    pInfo->h = info.h;
    pInfo->d = info.d;
    pInfo->mips = info.mips;
    pInfo->fmt = info.fmt;
    pInfo->type = info.type;
    pInfo->ff = info.ff;
  }
done:
  if (isMem && obj)
    Wrap_VCall24IfValid(obj, data);
  else
    SafeFree_Object(data);
  if (obj)
    Obj_CallLockedVirtual(obj);
  return hr;
}
