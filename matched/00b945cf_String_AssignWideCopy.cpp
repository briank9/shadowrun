// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter for the character that hides the text of an edit field.
// NAME: XuiEdit_SetPasswordChar
void __stdcall SafeFree_Object(void*);
void* __stdcall Mem_AllocWithFloatConst(unsigned);
struct Element {
    char pad[0x68];
    wchar_t* text;
    int UpdateElementTiming();
    int AssignWideCopy(const wchar_t*);
};

// FUNCTION: 00b945cf
int Element::AssignWideCopy(const wchar_t* src)
{
    SafeFree_Object(text);
    text = 0;
    if (src) {
        text = (wchar_t*)Mem_AllocWithFloatConst(2 * sizeof(wchar_t));
        if (!text)
            return 0x8007000e;
        text[0] = src[0];
        text[1] = 0;
    }
    return UpdateElementTiming();
}
