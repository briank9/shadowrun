// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts the texts of the present language into a loaded scene: from a given table, else from the usual scene file and the .xus file next to the present one.
// NAME: XuiApplyStringTable
struct XObj {
    int SetParent(int a);              // 0xb9a3ec
    int Init(int a, int b);            // 0xb9a3ff
    int GetHandle();                   // 0xb99ad4
    XObj();                            // 0xb99956
    int d[4];
};
XObj* __stdcall Obj_FromHandle(int h);            // 0xb99ad7
int __stdcall Prop_ReadStringOrFail(int h);       // 0xb7b751
int __stdcall Loader_ParseBixuChunk(int s, int* out);
int __stdcall Wrap_CreateAndStoreHandle(int a, int* out, int b, int c, int d);
void* __stdcall Mem_AllocWithFloatConst(unsigned n);
void __stdcall SafeFree_Object(int p);
void __stdcall Node_DestroyRecursive(int p);
void __stdcall Handle_ValidateAndFinalize(int h);
void __stdcall Remove_ElementById(int h);
int __stdcall Path_AppendXusExtension(int s, int* out);
int __stdcall Xui_QueryAndBindValue(int s, int* out);
extern int g_xuiFlag;

inline void* operator new(unsigned n) { return Mem_AllocWithFloatConst(n); }

static __forceinline int Apply(int h, int a)
{
    XObj* p = Obj_FromHandle(h);
    return p->SetParent(a);
}
static __forceinline void FreeChunk(int c)
{
    if (c != 0) {
        Node_DestroyRecursive(c);
        SafeFree_Object(c);
    }
}

// FUNCTION: 00b7c9db
int __stdcall Ui_ResolveOrCreateEntry(int a1, int a2, int a3)
{
    if (a2 != 0)
        return Apply(a2, a1);
    int s = Prop_ReadStringOrFail(a1);
    if (s == 0)
        return 0x80070057;
    int g = g_xuiFlag;
    int hr = 0;
    if (g == 0 || a3 != 0) {
        int chunk;
        hr = Loader_ParseBixuChunk(s, &chunk);
        if (hr >= 0) {
            hr = Wrap_CreateAndStoreHandle(chunk, &a3, 0, 0, 0);
            if (hr >= 0) {
                XObj* o = new XObj;
                if (o == 0)
                    hr = 0x8007000e;
                else {
                    hr = o->Init(a3, 0);
                    if (hr >= 0)
                        a2 = o->GetHandle();
                }
                Handle_ValidateAndFinalize(a3);
            }
            FreeChunk(chunk);
            if (hr >= 0) {
                hr = Apply(a2, a1);
                Remove_ElementById(a2);
            }
        }
    }
    if (g != 0) {
        a3 = 0;
        hr = Path_AppendXusExtension(s, &a3);
        if (hr >= 0) {
            hr = Xui_QueryAndBindValue(a3, &a2);
            SafeFree_Object(a3);
            if (hr >= 0) {
                hr = Apply(a2, a1);
                Remove_ElementById(a2);
            }
        }
    }
    return hr;
}
