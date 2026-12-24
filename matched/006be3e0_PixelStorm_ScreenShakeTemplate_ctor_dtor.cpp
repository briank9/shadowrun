// STATUS: MATCH
// DOES: [Effects] Destroys settings for the shaking of the camera.
// NAME: PixelStorm::ScreenShakeTemplate::~ScreenShakeTemplate
namespace PixelStorm {
struct Res {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Release();
};
struct TemplateBase {
    virtual ~TemplateBase();
    char pad[0x3c];
};
struct ScreenShakeTemplate : TemplateBase {
    Res* a[7];
    Res* b[5];
    virtual ~ScreenShakeTemplate();
};

// FUNCTION: 006be3e0
ScreenShakeTemplate::~ScreenShakeTemplate()
{
    a[0]->Release();
    a[1]->Release();
    a[2]->Release();
    a[3]->Release();
    a[4]->Release();
    a[5]->Release();
    a[6]->Release();
    if (b[0]) {
        b[0]->Release();
        b[1]->Release();
        b[2]->Release();
        b[3]->Release();
        b[4]->Release();
    }
}
}
