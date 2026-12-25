// STATUS: MATCH
// NAME: LogSlot::IsEnabled
// DOES: [Debug] Returns whether the text of a log source would be written: its channel has an output and the level is high enough.
// FLAGS: /O2 /Gy
struct PendingObj {
    char pad_0[9];
    char f9;
    char fa;
    char fb;
    char pad_c[0x60];
    int f6c;
};

struct PendingHolder {
    PendingObj* obj;
    int count;
    int HasPendingWork();
};

// FUNCTION: 0043e760
int PendingHolder::HasPendingWork()
{
    PendingObj* o = obj;
    return ((o->f9 == 0 && o->fa == 0 && o->fb == 0) || count < o->f6c) ? 0 : 1;
}
