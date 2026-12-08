// STATUS: 91.7% zero/hResult in ebx set after first call (orig before); cmp edi,ebx vs test; mov vs and for hParent=0
// FLAGS: /O1 /Oy- /Gy
typedef void* HXUIOBJ;
typedef void* HXUICLASS;
extern HXUICLASS g_xuiNavClass;     // DAT_019871d0

struct NavData {
    int pad[4];
    unsigned flags;          // 0x10
    const wchar_t* navUp;    // 0x14
    const wchar_t* navDown;  // 0x18
    const wchar_t* navLeft;  // 0x1c
    const wchar_t* navRight; // 0x20
};

NavData* __stdcall XuiGetObjectData(HXUIOBJ h, HXUICLASS cls);              // 0xb80311
long __stdcall XuiGetId(HXUIOBJ h, HXUIOBJ* out);                           // 0xb813a5
long __stdcall XuiGetParent(HXUIOBJ h, HXUIOBJ* out);                       // 0xb81065
HXUIOBJ __stdcall XuiFindByPath(HXUIOBJ base, const wchar_t* path);         // 0xb9a93e
HXUIOBJ __stdcall XuiGetRoot(HXUIOBJ h);                                    // 0xb75ba6
int __stdcall XuiIsEnabled(HXUIOBJ h);                                      // 0xb8027c
int __stdcall XuiIsVisible(HXUIOBJ h);                                      // 0xb802ca

// FUNCTION: 00b828a2
HXUIOBJ __stdcall Graph_FindPathRecursive(HXUIOBJ hRoot, HXUIOBJ hObj, int dir, int checkVisible, int checkEnabled)
{
    NavData* d = XuiGetObjectData(hObj, g_xuiNavClass);
    if (!d)
        return 0;
    if (d->flags & 0x10) {
        XuiGetId(hObj, &hObj);
        XuiGetId(hRoot, &hRoot);
        return 0;
    }
    d->flags |= 0x10;
    HXUIOBJ hResult = 0;
    const wchar_t* path;
    switch (dir) {
    case 0: path = d->navLeft; break;
    case 1: path = d->navRight; break;
    case 2: path = d->navUp; break;
    case 3: path = d->navDown; break;
    default: goto done;
    }
    if (path && *path) {
        HXUIOBJ hParent = 0;
        XuiGetParent(hObj, &hParent);
        if (hParent) {
            hResult = XuiFindByPath(hParent, path);
            if (hResult && hResult != XuiGetRoot(hRoot)) {
                if ((checkEnabled && !XuiIsEnabled(hResult)) ||
                    (checkVisible && !XuiIsVisible(hResult)))
                    hResult = Graph_FindPathRecursive(hRoot, hResult, dir, checkVisible, checkEnabled);
            }
        }
    }
done:
    d->flags &= ~0x10;
    return hResult;
}
