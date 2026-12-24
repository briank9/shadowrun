// STATUS: MATCH
// DOES: [Menus] Sets up a menu field with arrows for choosing a value (spinner).
// NAME: CXUIBaseSpinner::OnInit
int __stdcall Class_LookupFieldIfNonNull(const wchar_t* name);
int __stdcall FUN_00b75b31(int a, int b);

struct XuiControl {
    char pad_0[4];
    int field_4;
    int field_8;
    char field_c;
    char field_d;
    int Create(int unused1, int unused2);
};

// FUNCTION: 00427e30
int XuiControl::Create(int unused1, int unused2)
{
    int r = Class_LookupFieldIfNonNull(L"XuiControl");
    if (r == 0) {
        return 0x80004005;
    }
    r = FUN_00b75b31(field_4, r);
    field_8 = r;
    if (r == 0) {
        return 0x80004005;
    }
    field_c = 0;
    field_d = 0;
    return 0;
}
