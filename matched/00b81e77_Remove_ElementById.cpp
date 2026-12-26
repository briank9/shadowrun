// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a text table of the menus.
// NAME: XuiStringTable_Free
// FUNCTION: 00b81e77
void* __stdcall Stub_ReturnFirstArg(int a);
void __stdcall SafeFree_Object(void* p);

struct Tbl {
    void Table_ClearEntries();
};

int __stdcall Remove_ElementById(int a)
{
    Tbl* t = (Tbl*)Stub_ReturnFirstArg(a);
    if (t == 0) {
        return 0x80070057;
    }
    t->Table_ClearEntries();
    SafeFree_Object(t);
    return 0;
}
