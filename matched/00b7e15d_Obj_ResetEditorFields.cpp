// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [UI] Sets the data of one animated property to its start values: no keys, no present key.
// NAME: XuiTrack_InitDefaults
struct EditorObj {
    char pad_0[0x18];
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    float f30;
    int f34;
    int f38;
    int f3c;
    int f40;
};

void __stdcall Init_Vec4Defaults(EditorObj* p);

// FUNCTION: 00b7e15d
void __stdcall Obj_ResetEditorFields(EditorObj* p)
{
    p->f28 = 1;
    p->f2c = 0;
    Init_Vec4Defaults(p);
    p->f18 = 0;
    p->f30 = 0.0f;
    p->f1c = 0;
    p->f20 = 0;
    p->f24 = 0;
    p->f38 = 0;
    p->f34 = 0;
    p->f3c = 0;
    p->f40 = 0;
}
