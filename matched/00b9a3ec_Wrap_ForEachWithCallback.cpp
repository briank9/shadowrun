// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b9a3ec
void __stdcall ForEachWithCallbackHelper(void* p, int zero, void (__stdcall *cb)(void*));
void __stdcall ForEachCallbackFn(void* p);
void __stdcall Wrap_ForEachWithCallback(void* p)
{
    ForEachWithCallbackHelper(p, 0, ForEachCallbackFn);
}
