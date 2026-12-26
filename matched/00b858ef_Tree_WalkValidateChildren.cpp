// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a mouse message to the element that holds the mouse, else to the topmost control under the point; children come before their parent.
// NAME: XuiMouse_Dispatch
struct Node { int h; char pad_4[0x20]; Node* next; };
struct Holder { char pad_0[0x1c]; Node* first; };
struct Pair { char pad_0[0xc]; int a; int b; float pos[3]; };
struct Ctx { unsigned cbSize; unsigned dwMessage; unsigned dwFlags; unsigned cbData; Pair* pair; };
struct Mat { float m[16]; };
struct Vec { float x, y, z; };

extern int g_pendingError;   // 0x1988684
extern int g_classA;         // 0x19871c4
extern int g_classB;         // 0x19871d0

int __stdcall Resource_GetValueByHandle(int h);
int __stdcall FUN_00b75ba6(int h);
Holder* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Com_QueryPropertyValue(int h, int* out);
int __stdcall Xui_InitPairAndQueryValue(int h, int a, int b);
void __stdcall FUN_00b857ba(int h);
void __stdcall Xui_GetTransform(int h, Mat* m);
Mat* __stdcall D3DXMatrixInverse(Mat* out, float* det, const Mat* m);
Vec* __stdcall D3DXVec3TransformCoord(Vec* out, const Vec* v, const Mat* m);
void __stdcall FUN_00b7adf4(int h, Ctx* ctx);

static __declspec(noinline) void __stdcall Transform_PointByInverse(int h, Ctx* ctx)
{
    if (ctx->dwMessage == 0x33) FUN_00b857ba(h);
    Pair* p = ctx->pair;
    Mat m, inv;
    Xui_GetTransform(h, &m);
    D3DXMatrixInverse(&inv, 0, &m);
    Vec v;
    v.x = (float)p->a;
    v.y = (float)p->b;
    v.z = 0.0f;
    D3DXVec3TransformCoord(&v, &v, &inv);
    *(Vec*)p->pos = v;
    FUN_00b7adf4(h, ctx);
}

__forceinline int Wrap(int h, Pair* p, int a) { return Xui_InitPairAndQueryValue(h, a, p->b); }
// FUNCTION: 00b858ef
int __stdcall Tree_WalkValidateChildren(int h, Ctx* ctx)
{
    if (g_pendingError) {
        Transform_PointByInverse(g_pendingError, ctx);
        return 0;
    }
    if (!Resource_GetValueByHandle(h)) return 1;
    int obj = FUN_00b75ba6(h);
    for (Node* n = Lookup_ResolveHandleToValue(h, g_classA)->first; n; n = n->next) {
        if (!Tree_WalkValidateChildren(n->h, ctx)) return 0;
    }
    if (Lookup_ResolveHandleToValue(obj, g_classB)) {
        int v = 0;
        Com_QueryPropertyValue(obj, &v);
        if (v && Wrap(obj, ctx->pair, ctx->pair->a)) {
            Transform_PointByInverse(obj, ctx);
            return 0;
        }
    }
    return 1;
}
