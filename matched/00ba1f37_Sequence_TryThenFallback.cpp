// STATUS: MATCH 100.0% (50/50 bytes) agent=g7
// FUNCTION: 0x00ba1f37
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Chooses an entry of a list and scrolls to it when it cannot be seen.
// NAME: XuiListSelectAndShow
extern "C" int __stdcall Msg_StoreParamAndInvoke(int a, int b);
extern "C" int __stdcall Range_IsIndexVisible_B(int a, int b);
extern "C" int __stdcall Wrap_InitStoreAndInvoke(int a, int b);
int __stdcall Sequence_TryThenFallback(int a, int b) {
    int r = Msg_StoreParamAndInvoke(a, b);
    if (r < 0)
        return r;
    if (Range_IsIndexVisible_B(a, b) == 0)
        return Wrap_InitStoreAndInvoke(a, b);
    return r;
}
