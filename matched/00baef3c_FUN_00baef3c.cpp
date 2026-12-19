// STATUS: MATCH (100.0% byte-identical, 45 bytes)
// FUNCTION: 0x00baef3c
// FLAGS: /O1 /Gy

extern void __stdcall png_warning(void* png, const char* msg);
extern const char g_msg[];
struct Png { char pad[0x11c]; unsigned char val; };
// FUNCTION: 00baef3c
void __stdcall FUN_00baef3c(Png* png, int v) {
    if (v > 8) png_warning(png, g_msg);
    png->val = (unsigned char)(v < 0 ? 0 : v);
}
