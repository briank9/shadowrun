// STATUS: MATCH
// DOES: [Menus] Keeps the help text and the focus of a screen up to date while it is drawn.
// NAME: CXUIBaseScene::OnRender
extern "C" int __stdcall Input_ReadSlotValue(int slot);
extern "C" int __stdcall Xui_FindClassByNameWalk(void* scene, int a, int b);
extern "C" int __stdcall Xui_GetPropertyDword(int obj, unsigned* out);
extern "C" int __stdcall Xui_SetRangeChecked(void* obj, unsigned a, unsigned b, unsigned c);

extern char g_useNamedClass;
extern int g_className;
extern int g_classNs;

struct CSRMainMenu {
    void* vptr;
    void* xuiScene;
    char pad_8[0x1c - 8];
    void* txtHelp;
    void* txtHelp1;
    char pad_24[0x34 - 0x24];
    char dirty;
    void UpdateSelectionState();
    int vf07(int a, int b);
};

// FUNCTION: 00428470
int CSRMainMenu::vf07(int a, int b)
{
    if (dirty) {
        dirty = 0;
        Input_ReadSlotValue(0xff);
        int obj;
        if (g_useNamedClass)
            obj = Xui_FindClassByNameWalk(xuiScene, g_className, g_classNs);
        else
            obj = Input_ReadSlotValue(0xff);
        if (obj) {
            unsigned v;
            Xui_GetPropertyDword(obj, &v);
            if (txtHelp && Xui_SetRangeChecked(txtHelp, v, v, v))
                dirty = 1;
            if (txtHelp1 && Xui_SetRangeChecked(txtHelp1, v, v, v))
                dirty = 1;
        }
    }
    UpdateSelectionState();
    return 0;
}
