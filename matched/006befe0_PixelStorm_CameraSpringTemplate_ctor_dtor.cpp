// STATUS: MATCH
// DOES: [Effects] Destroys settings for the push of the camera.
// NAME: PixelStorm::CameraSpringTemplate::~CameraSpringTemplate
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();                          // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                  // 0x11e8cf0
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm {
struct TemplateBase {
    virtual ~TemplateBase();                         // 0x46dee0
    int pad_4[2];
};
struct CameraSpringTemplate : TemplateBase {
    unsigned hA;                                     // +0xc
    unsigned hB;                                     // +0x10
    virtual ~CameraSpringTemplate();
};

// FUNCTION: 006befe0
CameraSpringTemplate::~CameraSpringTemplate()
{
    Resolve(&g_HandleTable[hA & 0xffff], hA)->Release();
    Resolve(&g_HandleTable[hB & 0xffff], hB)->Release();
}
}
