// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts a scene into an image as its picture and remembers the place and scale of the scene.
// NAME: XuiImageSource_AttachScene

void __stdcall Wrap_Forward00b8938a(int value, void* field);
void __stdcall Obj_GetVec3Field0x38OrError(int value, void* field);
void __stdcall Check_ValidateAndDispatch(int a, int value);

struct Ctrl {
    char pad_0[0x5c];
    int field_5c;
    char pad_60[0x8];
    int field_68;
    char pad_6c[0x8];
    int field_74;
    char pad_78[0xc];
    int field_84;

    void BindTargetObject(int param_1, int param_2);
};

// FUNCTION: 00b8d242
void Ctrl::BindTargetObject(int param_1, int param_2)
{
    field_84 = param_2;
    Wrap_Forward00b8938a(param_2, &field_68);
    Obj_GetVec3Field0x38OrError(field_84, &field_5c);
    Check_ValidateAndDispatch(param_1, field_84);
    field_74 = 2;
}
