// STATUS: MATCH
// FUNCTION: 00ba76f8
// FLAGS: /O1 /Gy /GS-
// DOES: [Font] Returns 1 when a font can be deleted: no users, and not drawn in this or the last frame.
// NAME: XuiFont_IsUnused
extern int __cdecl GetCur();
extern int __cdecl IsActive();
struct Obj {
    int pad[3];
    int fc;
    int f10;
    int IsValidForUse();
};
int Obj::IsValidForUse() {
    int ok = 1;
    int cur = GetCur();
    if (fc != 0) {
        ok = 0;
    } else if (IsActive()) {
        if (f10 == cur || f10 == cur - 1) {
            ok = 0;
        }
    }
    return ok;
}
