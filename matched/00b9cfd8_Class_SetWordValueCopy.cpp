// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "PasswordChar" of a multi-line edit field: keeps the character that hides the text and draws the text again.
// NAME: XuiMultilineEdit_SetPasswordChar
void __stdcall Free(void*);
void* __stdcall Allocate(unsigned);
struct Class {
    char pad[0x14];
    int count;
    wchar_t value;
    char pad2[0x5a];
    wchar_t* copy;
    void Update();
    void Refresh(int);
    int SetWordValueCopy(const wchar_t*);
};

// FUNCTION: 00b9cfd8
int Class::SetWordValueCopy(const wchar_t* p)
{
    Free(copy);
    copy = 0;
    if (p) {
        copy = (wchar_t*)Allocate(2 * sizeof(wchar_t));
        if (!copy)
            return 0x8007000e;
        copy[0] = *p;
        copy[1] = 0;
        value = *p;
    } else {
        value = 0;
    }
    count = 1;
    Update();
    Refresh(1);
    return 0;
}
