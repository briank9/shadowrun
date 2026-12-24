// STATUS: MATCH
// DOES: [Menus] PC controls page of the settings: looks up its four tabs movement, camera, actions and HUD by name and starts on the movement tab.
// NAME: CSettings_Control_PC::BindTabs
// Layout_BindNamedChildren: __thiscall, binds named child elements into fields, copies a 16-byte block,
// then propagates the checked state.

struct Quad { unsigned a, b, c, d; };

int __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);
void __stdcall Xui_PropagateToChildrenChecked(void* scene, unsigned a, unsigned b, unsigned c, int d, int e);

struct Layout {
    void* vftable;          // +0x00
    void* scene;            // +0x04
    char pad_8[0x168 - 8];
    Quad src;               // +0x168
    char pad_178[0x19c - 0x178];
    unsigned movement;      // +0x19c
    unsigned camera;        // +0x1a0
    unsigned actions;       // +0x1a4
    unsigned other;         // +0x1a8
    Quad dst;               // +0x1ac
    void BindNamedChildren();
};

// FUNCTION: 0045fdb0
void Layout::BindNamedChildren() {
    Xui_GetValueByName(scene, L"movement", &movement);
    Xui_GetValueByName(scene, L"camera", &camera);
    Xui_GetValueByName(scene, L"actions", &actions);
    Xui_GetValueByName(scene, L"hud", &other);
    dst.a = src.a; dst.b = src.b; dst.c = src.c; dst.d = src.d;
    Xui_PropagateToChildrenChecked(scene, movement, movement, movement + 1, 0, 0);
}
