// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Loads the picture of a menu image when a new path waits for it.
// NAME: XuiImage_LoadPending
struct PendingSub {
    int first;          // +0
    char pad_4[0x78 - 4];
    void ResetHandleState();
    int LoadByExtension(int a, int b, int c);
};

struct PendingOwner {
    int a;              // +0
    PendingSub sub;     // +4
    int state;          // +0x7c
    int StartPendingOp();
};

// FUNCTION: 00b8dbc3
int PendingOwner::StartPendingOp()
{
    if (sub.first != 0 && state == 1) {
        sub.ResetHandleState();
        int r = sub.LoadByExtension(a, sub.first, a);
        if (r < 0)
            return r;
        state = 2;
        ((char*)this)[0xc] = 1;
    }
    return 0;
}
