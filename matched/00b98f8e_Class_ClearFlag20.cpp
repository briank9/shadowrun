// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stops a sound and forgets that it runs (mark 0x20).
// NAME: XuiSound_Stop
int __stdcall Resource_InvokeChainInit7F5(int key);

struct FlagObj2 {
    int key0;
    int pad_4;
    unsigned int flags8;
    void ClearFlag20();
};

// FUNCTION: 00b98f8e
void FlagObj2::ClearFlag20()
{
    int r = Resource_InvokeChainInit7F5(key0);
    if (r >= 0) {
        flags8 &= ~0x20u;
    }
}
