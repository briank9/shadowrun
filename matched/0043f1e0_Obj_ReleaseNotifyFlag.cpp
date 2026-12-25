// STATUS: MATCH
// DOES: [Menus] Stops the timer 0xa448 of the screen when it is running.
int __stdcall Registry_MarkEntryLocked(int id, int tag);

struct NotifyObj {
    int pad0;
    int f4;                 // +4
    int pad8[0x22];         // +8 .. +0x8f
    char flag;              // +0x90
    void ReleaseNotifyFlag();
};

// FUNCTION: 0043f1e0
void NotifyObj::ReleaseNotifyFlag()
{
    if (flag != 0) {
        Registry_MarkEntryLocked(f4, 0xa448);
        flag = 0;
    }
}
