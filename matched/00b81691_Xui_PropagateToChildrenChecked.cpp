// STATUS: 25.9% Xui_PropagateToChildrenChecked: frame/flags ok; global load order and return path differ | improved from 23.9% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
extern int g_xuiGlobalHandle;
int __stdcall Xui_FindObject(int h, int g);
struct XuiObj {
    int Propagate(int a, int b, int c, int d, int e);
};
// FUNCTION: 00b81691
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e) {
    int r = 0x80300016;
    XuiObj* o = (XuiObj*)Xui_FindObject(h, g_xuiGlobalHandle);
    if (o != 0) {
        r = o->Propagate(a, b, c, d, e);
    }
    return r;
}
