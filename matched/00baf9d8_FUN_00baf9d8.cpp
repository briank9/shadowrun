// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the six measures of a font of the built-in font engine; virtual function 0E in the vtable 00ff38c0.
// NAME: XuiBuiltinFontRenderer_GetFontMetrics
// FUNCTION: 00baf9d8 ?Copy@Ctx@@QAEJPBDPAD@Z
struct Ctx {
    char pad[4];
    unsigned char on;
    long Copy(const char* s, char* d);
};
long Ctx::Copy(const char* s, char* d) {
    long hr;
    if (s != 0 && d != 0) {
        if (on == 0) hr = 0x8000ffff;
        else {
            *(float*)(d + 0) = *(const float*)(s + 0x8);
            *(float*)(d + 0x14) = *(const float*)(s + 0x4);
            *(float*)(d + 0x4) = *(const float*)(s + 0x1c);
            *(float*)(d + 0x8) = *(const float*)(s + 0x20);
            *(float*)(d + 0xc) = *(const float*)(s + 0x14);
            *(float*)(d + 0x10) = *(const float*)(s + 0x18);
            hr = 0;
        }
    } else hr = 0x80070057;
    return hr;
}
typedef long (Ctx::*PFC)(const char*, char*);
PFC U_copy() { return &Ctx::Copy; }
