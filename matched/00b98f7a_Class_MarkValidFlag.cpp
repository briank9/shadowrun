// FLAGS: /O1 /Gy
// STATUS: MATCH
int __stdcall Resource_InvokeChainInit7F4(int key);

struct FlagObj {
    int key0;
    int pad_4;
    unsigned int flags8;
    void MarkValidFlag();
};

// FUNCTION: 00b98f7a
void FlagObj::MarkValidFlag()
{
    if (Resource_InvokeChainInit7F4(key0) >= 0) {
        flags8 |= 0x20;
    }
}
