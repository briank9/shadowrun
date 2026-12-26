// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates menu objects from a loaded description, starts them when asked to and destroys everything again on an error.
// NAME: XuiCreateObjectTree
struct XuiData { int a; int b; unsigned flags; };

void __stdcall TLS_AdjustNestingCounter(int inc);
long __stdcall Xui_LoadObjectById(void* id, int* out, void* a, void* b, void* c, unsigned* flags, int z);
long __stdcall Tree_RecurseAndRefreshByName(int h, int z);
void __stdcall Handle_ValidateAndFinalize(int h);
XuiData* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
extern int g_xuiClass;

// FUNCTION: 00b847cd
long __stdcall Xui_CreateAndStoreHandle(void* id, int* out, int refresh, void* a, void* b, void* c)
{
    if (out == 0)
        return 0x80070057;
    *out = 0;
    TLS_AdjustNestingCounter(1);
    int h = 0;
    unsigned flags = 1;
    long hr = Xui_LoadObjectById(id, &h, a, b, c, &flags, 0);
    TLS_AdjustNestingCounter(0);
    if (hr < 0)
        return hr;
    int obj = h;
    if (refresh != 0) {
        h = Tree_RecurseAndRefreshByName(obj, 0);
        if (h < 0) {
            Handle_ValidateAndFinalize(obj);
            return h;
        }
    }
    XuiData* d = Lookup_ResolveHandleToValue(obj, g_xuiClass);
    if (d != 0)
        d->flags = flags;
    *out = obj;
    return 0;
}
