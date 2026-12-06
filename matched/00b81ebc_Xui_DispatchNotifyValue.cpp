// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// FUNCTION: 00b81ebc
struct SortedTable {
    void Sorted_FindStringIndex(int a, int* b);
};

int __stdcall Stub_ReturnFirstArg(int v);

void __stdcall Xui_DispatchNotifyValue(int param_1, int param_2) {
    SortedTable* t = (SortedTable*)Stub_ReturnFirstArg(param_1);
    if (t != 0) {
        t->Sorted_FindStringIndex(param_2, &param_1);
    }
}
