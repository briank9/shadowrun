// STATUS: MATCH
// DOES: [Menus] Removes the menu object with the handle at offset 0x78 from the menu, destroys it and clears the handle.
int __stdcall Handle_IsLiveEntry(int h);
void __stdcall Api_ResolveAndUnlink(int h);
int __stdcall Handle_ValidateAndFinalize(int h);
struct Obj {
    char pad_0[0x78];
    int f78;
    void ReleaseHandle0x78();
};
// FUNCTION: 00431710
void Obj::ReleaseHandle0x78() {
    if (f78 != 0 && Handle_IsLiveEntry(f78) == 0) return;
    Api_ResolveAndUnlink(f78);
    int r = Handle_ValidateAndFinalize(f78);
    if (r >= 0) f78 = 0;
    f78 = 0;
}
