// STATUS: MATCH
// NAME: Text_FormatStatic
// DOES: [Text] Returns a formatted wide text; it is kept in one global buffer of 5120 characters.
// Stdcall-free cdecl helper: calls an imported 5-argument function with a
// global object as the first argument, clears a 16-bit global, and returns
// the object's address.
extern "C" __declspec(dllimport) int __cdecl Import5(void*, int, int, unsigned int, unsigned int*);

extern char g_0x126b698;
extern unsigned short g_0x126de98;

// FUNCTION: 004818a0
void* FUN_004818a0(unsigned int v, unsigned int out) {
    Import5(&g_0x126b698, 0x1401, 0x1400, v, &out);
    g_0x126de98 = 0;
    return &g_0x126b698;
}
