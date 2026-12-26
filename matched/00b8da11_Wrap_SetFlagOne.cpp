// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Xui_SetFlagOnObject (00b81704) with the value at +0x00 of the object and 1.
void __stdcall Xui_SetFlagOnObject(int obj, int flag);

struct FlagWrap {
    int field_0;
    void SetFlagOne();
};

// FUNCTION: 00b8da11
void FlagWrap::SetFlagOne()
{
    Xui_SetFlagOnObject(*(int*)this, 1);
}
