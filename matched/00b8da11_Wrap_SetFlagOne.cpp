// STATUS: MATCH
// FLAGS: /O1 /Gy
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
