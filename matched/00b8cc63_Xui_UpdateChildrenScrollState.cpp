// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Resource_InvokeChainInit7E7(int obj, int flag);

struct ScrollState {
    int pad_0[2];
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    void Xui_UpdateChildrenScrollState();
};

// FUNCTION: 00b8cc63
void ScrollState::Xui_UpdateChildrenScrollState()
{
    if (f8 != 0) {
        Resource_InvokeChainInit7E7(f8, f18 > f10);
    }
    if (fc != 0) {
        Resource_InvokeChainInit7E7(fc, f18 < f14);
    }
}
