// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Xui_BuildVisualTreeTemp (00b9a3b7) with the argument, 0 and the function Query_ResolveAndApply (00b99cf1); used by Ui_ResolveOrCreateEntry.
// FUNCTION: 00b9a3ec
void __stdcall ForEachWithCallbackHelper(void* p, int zero, void (__stdcall *cb)(void*));
void __stdcall ForEachCallbackFn(void* p);
void __stdcall Wrap_ForEachWithCallback(void* p)
{
    ForEachWithCallbackHelper(p, 0, ForEachCallbackFn);
}
