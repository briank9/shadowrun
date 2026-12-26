// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Removes all special characters and frees their list.
// NAME: XuiCustomGlyphs_Clear
void __stdcall Release_IfNotNull(void* p);
void __stdcall SafeFree_Object(void* p);

struct Arr {
    void* items_0;
    int count_4;
    void ClearAtIndex(int i);
    // FUNCTION: 00ba8d5a
    void DestroyWithItems();
};

// FUNCTION: 00ba8d5a
void Arr::DestroyWithItems()
{
    if (items_0 != 0) {
        int iVar1 = 0;
        if (0 < count_4) {
            do {
                ClearAtIndex(iVar1);
                iVar1 = iVar1 + 1;
            } while (iVar1 < count_4);
        }
        Release_IfNotNull(items_0);
        SafeFree_Object(items_0);
        items_0 = 0;
        count_4 = 0;
    }
}
