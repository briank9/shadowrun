// STATUS: MATCH
// NOTE: Str16_Compare is the game's 0x00b7478e (matched in its own file); it is static noinline here so that cl passes its arguments in registers.
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a new text in a global value when it differs and carries out all pending changes (Probably: the language of the menus).
// NAME: XuiLocale_Set_00b75c57
#include <string.h>
#pragma intrinsic(wcscmp)
static __declspec(noinline) int Str16_Compare(const wchar_t* a, const wchar_t* b) {
    if (!a && !b) return 0;
    if (a && !b) return 1;
    if (!a && b) return -1;
    return wcscmp(a, b);
}
int __stdcall WStr_AssignAlloc(const wchar_t** dst, const wchar_t* v);
void Sync_ApplyAllPending();
extern const wchar_t* g_str;
// FUNCTION: 00b75c57 ?FUN_00b75c57@@YGXPB_WE@Z
void __stdcall FUN_00b75c57(const wchar_t* s, unsigned char f) {
    if (Str16_Compare(g_str, s) != 0) {
        if (WStr_AssignAlloc(&g_str, s) >= 0 && (f & 1) == 0) Sync_ApplyAllPending();
    }
}
