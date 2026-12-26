// STATUS: MATCH (__stdcall call with const data ptr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiNineGrid".
// FUNCTION: 00b7c7f5
extern "C" void __stdcall sub_00b7bc80(const void*);
extern const unsigned char g_00ff0ca4[];
void XuiNineGrid_Register() {
    sub_00b7bc80(g_00ff0ca4);
}
