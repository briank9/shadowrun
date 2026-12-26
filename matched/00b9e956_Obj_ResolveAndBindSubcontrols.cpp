// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /EHsc /arch:SSE2
// DOES: [UI] Message 9 of a multi-line edit field: lets the parent class make the visual and looks up its parts.
// NAME: XuiMultilineEdit_OnCreateVisual
extern void __stdcall Handle_Resolve(int h, void** out);
extern void __stdcall InvokeChain(void* obj, int* param);
struct Obj {
    int m_handle;
    void BindSubcontrols();
    int ResolveAndBind(int* param);
};
// FUNCTION: 00b9e956
int Obj::ResolveAndBind(int* param) {
    void* resolved;
    Handle_Resolve(m_handle, &resolved);
    InvokeChain(resolved, param);
    BindSubcontrols();
    param[2] = 1;
    return 0;
}
