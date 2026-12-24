// STATUS: MATCH
// DOES: [Rendering] Returns the number of a render target by its name.
struct Ustr { const wchar_t* data; };
bool Ustr_Compare(const Ustr& s, const wchar_t* other);  // 0x429800

struct RenderSettings {
    char pad0[0xa4];
    int hdr;
};
struct Renderer {
    int pad0[2];
    RenderSettings* settings;
};
extern Renderer* g_renderer;                             // 0x1279898

// FUNCTION: 0071c360
bool RenderTarget_NameToId(const Ustr& name, unsigned* id)
{
    bool found = true;
    if (!Ustr_Compare(name, L"backbuffer")) *id = 0;
    else if (!Ustr_Compare(name, L"hdrbuffer")) *id = g_renderer->settings->hdr != 0;
    else if (!Ustr_Compare(name, L"scaledhdrbuffer")) *id = 2;
    else if (!Ustr_Compare(name, L"tonemap")) *id = 3;
    else if (!Ustr_Compare(name, L"shadowbuffer")) *id = 7;
    else if (!Ustr_Compare(name, L"bloom0")) *id = 13;
    else if (!Ustr_Compare(name, L"bloom1")) *id = 14;
    else if (!Ustr_Compare(name, L"burnorthodepth")) *id = 30;
    else if (!Ustr_Compare(name, L"burnbounce")) *id = 32;
    else if (!Ustr_Compare(name, L"burndepth0")) *id = 17;
    else if (!Ustr_Compare(name, L"burndepth1")) *id = 18;
    else if (!Ustr_Compare(name, L"burndepth2")) *id = 19;
    else if (!Ustr_Compare(name, L"burndepth3")) *id = 20;
    else if (!Ustr_Compare(name, L"burndepth4")) *id = 21;
    else if (!Ustr_Compare(name, L"burndepth5")) *id = 22;
    else if (!Ustr_Compare(name, L"burn0")) *id = 23;
    else if (!Ustr_Compare(name, L"burn1")) *id = 24;
    else if (!Ustr_Compare(name, L"burn2")) *id = 25;
    else if (!Ustr_Compare(name, L"burn3")) *id = 26;
    else if (!Ustr_Compare(name, L"burnstaging")) *id = 27;
    else if (!Ustr_Compare(name, L"burnlightmapstaging")) *id = 31;
    else if (!Ustr_Compare(name, L"burnIrradiance0rendertarget")) *id = 51;
    else if (!Ustr_Compare(name, L"burnIrradiance1rendertarget")) *id = 52;
    else if (!Ustr_Compare(name, L"burnIrradiance2rendertarget")) *id = 53;
    else if (!Ustr_Compare(name, L"burnIrradiance3rendertarget")) *id = 54;
    else if (!Ustr_Compare(name, L"burnIrradiance4rendertarget")) *id = 55;
    else if (!Ustr_Compare(name, L"burnIrradiance5rendertarget")) *id = 56;
    else if (!Ustr_Compare(name, L"particleposition")) *id = 28;
    else if (!Ustr_Compare(name, L"particlecolor")) *id = 29;
    else if (!Ustr_Compare(name, L"autoexposureluminance")) *id = 33;
    else if (!Ustr_Compare(name, L"distortionblur")) *id = 48;
    else if (!Ustr_Compare(name, L"frameblur0")) *id = 49;
    else if (!Ustr_Compare(name, L"frameblur1")) *id = 50;
    else if (!Ustr_Compare(name, L"shadowcookie")) *id = 47;
    else if (!Ustr_Compare(name, L"shadowblur")) *id = 57;
    else if (!Ustr_Compare(name, L"shadowblur2")) *id = 58;
    else if (!Ustr_Compare(name, L"skin")) *id = 59;
    else if (!Ustr_Compare(name, L"skinblur")) *id = 60;
    else found = false;
    return found;
}
