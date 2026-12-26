// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] The left mouse button is let go: ends the held press, stops timer 1 and gives the mouse capture back.
// NAME: XuiMouse_ReleaseControl
void __stdcall Registry_MarkEntryLocked(int id, int v);
void Global_ReleaseAndNotify(void);

struct Req {
    char pad_0[8];
    int done;
    char pad_c[4];
    int* pKind;
};

struct Consumer {
    int v0;
    char pad_4[8];
    int flag;
    int ConsumeOneShotAction(Req* p);
};

// FUNCTION: 00ba1ca4
int Consumer::ConsumeOneShotAction(Req* p) {
    if (flag != 0) {
        if (*p->pKind == 1) {
            p->done = 1;
            flag = 0;
            Registry_MarkEntryLocked(v0, 1);
            Global_ReleaseAndNotify();
        }
    }
    return 0;
}
