// STATUS: MATCH
// DOES: [Rendering] Turns the name of a render pass in the material data ("zfill", "decal", "shadow", "bloom", "hud" and so on) into its number, which sets when the material is drawn in the frame; returns false for an unknown name.
struct WStr;
bool operator!=(const WStr& s, const wchar_t* lit);   // 0x429800

// FUNCTION: 00719ba0
bool Render_ParseRenderPassName(const WStr& name, int* pass)
{
    if (!(name != L"immediate")) { *pass = 0; return true; }
    if (!(name != L"mainstart")) { *pass = 2; return true; }
    if (!(name != L"zfill")) { *pass = 3; return true; }
    if (!(name != L"zfillstencil")) { *pass = 4; return true; }
    if (!(name != L"solidenv")) { *pass = 5; return true; }
    if (!(name != L"soliddiffuse")) { *pass = 5; return true; }
    if (!(name != L"vision")) { *pass = 7; return true; }
    if (!(name != L"solidpeople")) { *pass = 8; return true; }
    if (!(name != L"decal")) { *pass = 6; return true; }
    if (!(name != L"shadow")) { *pass = 9; return true; }
    if (!(name != L"fallbackshadow")) { *pass = 9; return true; }
    if (!(name != L"fallbackshadow1")) { *pass = 9; return true; }
    if (!(name != L"fallbackshadow2")) { *pass = 9; return true; }
    if (!(name != L"unsortedobjectalpha")) { *pass = 10; return true; }
    if (!(name != L"objectalpha")) { *pass = 11; return true; }
    if (!(name != L"alphasorted")) { *pass = 12; return true; }
    if (!(name != L"flare")) { *pass = 13; return true; }
    if (!(name != L"flare0")) { *pass = 13; return true; }
    if (!(name != L"flare1")) { *pass = 14; return true; }
    if (!(name != L"unsortedflare")) { *pass = 15; return true; }
    if (!(name != L"smoke0")) { *pass = 16; return true; }
    if (!(name != L"smoke1")) { *pass = 17; return true; }
    if (!(name != L"mainend")) { *pass = 18; return true; }
    if (!(name != L"distortion")) { *pass = 19; return true; }
    if (!(name != L"distortionblur")) { *pass = 19; return true; }
    if (!(name != L"bloom")) { *pass = 20; return true; }
    if (!(name != L"tonemapping")) { *pass = 21; return true; }
    if (!(name != L"hud")) { *pass = 22; return true; }
    if (!(name != L"shadowmap")) { *pass = 23; return true; }
    if (!(name != L"skin")) { *pass = 1; return true; }
    if (!(name != L"postframe")) { *pass = 24; return true; }
    return false;
}
