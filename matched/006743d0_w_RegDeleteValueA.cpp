// STATUS: MATCH
// DOES: [Data] Deletes a value from the Windows registry.
// NAME: RegistryKey::DeleteValue
extern "C" __declspec(dllimport) long __stdcall RegDeleteValueA(void* hKey, const char* lpValueName);

struct RegWrap {
    void* hkey;
    long field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    long w_RegDeleteValueA(const char* param_1);
};

// FUNCTION: 006743d0
long RegWrap::w_RegDeleteValueA(const char* param_1)
{
    long LVar1;
    if (field_08 != 0) {
        LVar1 = RegDeleteValueA(hkey, param_1);
        field_04 = LVar1;
        if (LVar1 == 0) {
            field_14 = 1;
            return 0;
        }
    }
    else {
        LVar1 = field_04;
    }
    return LVar1;
}
