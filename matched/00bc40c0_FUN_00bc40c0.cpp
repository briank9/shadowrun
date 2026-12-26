// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00bc40c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Debug] Runs all tests of the sorter with floats, unsigned and signed numbers of different counts and ranges.
// NAME: RadixSort_RunTests
extern const float g_f28c20;
extern const float g_ff6400;
extern const float g_ff6404;
extern const float g_ff6408;
extern const float g_ff640c;
extern char g_ff643c[];
extern char g_ff6410[];
extern char g_ff63c8[];
extern char g_ff63bc[];
extern char g_ff6390[];
extern char g_ff6384[];
extern char g_ff6358[];
extern char g_ff6320[];

void __cdecl hk_bc3690(float a, float b, int c, int d, const void* e, const void* f);
void __cdecl hk_bc3870(float a, float b, int c, int d, const void* e, const void* f);
void __cdecl hk_bc3a10(int a, int b, int c, int d, const void* e, const void* f);
void __cdecl hk_bc3be0(int a, int b, int c, int d, const void* e, const void* f);
void __cdecl hk_bc3d70(int a, int b, int c, int d, const void* e, const void* f);
void __cdecl hk_bc3f40(int a, int b, int c, int d, const void* e, const void* f);

bool __cdecl FUN_00bc40c0() {
    hk_bc3690(0.0f, g_f28c20, 0xa, 0, g_ff6410, g_ff643c);
    hk_bc3690(g_ff6408, g_ff640c, 0x64, 1, g_ff6410, g_ff643c);
    hk_bc3690(g_ff6400, g_ff6404, 0x51, 1, g_ff6410, g_ff643c);

    hk_bc3870(0.0f, g_f28c20, 0xa, 0, g_ff63c8, g_ff643c);
    hk_bc3870(g_ff6408, g_ff640c, 0x64, 1, g_ff63c8, g_ff643c);
    hk_bc3870(g_ff6400, g_ff6404, 0x51, 1, g_ff63c8, g_ff643c);

    hk_bc3a10(0, 0xff, 0xa, 0, g_ff6390, g_ff63bc);
    hk_bc3a10(0, 0xffff, 0x64, 0, g_ff6390, g_ff63bc);
    hk_bc3a10(0, -1, 0x48, 0, g_ff6390, g_ff63bc);

    hk_bc3be0(0, 0xff, 0xa, 0, g_ff6390, g_ff63bc);
    hk_bc3be0(0, 0xffff, 0x64, 0, g_ff6390, g_ff63bc);
    hk_bc3be0(0, -1, 0x48, 0, g_ff6390, g_ff63bc);

    hk_bc3d70((int)0xffffff01, 0xff, 0xa, 1, g_ff6358, g_ff6384);
    hk_bc3d70((int)0xffff0001, 0xffff, 0x64, 1, g_ff6358, g_ff6384);
    hk_bc3d70((int)0x80000030, 0x7fffffd0, 0x4f, 1, g_ff6358, g_ff6384);

    hk_bc3f40((int)0xffffff01, 0xff, 0xa, 1, g_ff6320, g_ff6384);
    hk_bc3f40((int)0xffff0001, 0xffff, 0x64, 1, g_ff6320, g_ff6384);
    hk_bc3f40((int)0x80000030, 0x7fffffd0, 0x4f, 1, g_ff6320, g_ff6384);
    return true;
}
