// STATUS: MATCH
// FUNCTION: 00770e90
struct TimerRefresh {
    char pad_0[0x30];
    double now;
    char pad_38[0x338 - 0x38];
    double last;
    int ShouldRefreshNow(int unused);
};

int TimerRefresh::ShouldRefreshNow(int unused) {
    if (*(char*)(*(int*)((char*)this + 0x1d8) + 0x1e5) == 0 && 1.0 < now - last) {
        return 1;
    }
    return 0;
}
