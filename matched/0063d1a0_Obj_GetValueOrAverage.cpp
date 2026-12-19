// FUNCTION: 0063d1a0
struct Sub {
    bool HasAvg();
    int GetAvg();
};
struct Obj {
    unsigned char pad0[0x8f8];
    int fallback;
    int pad8fc;
    Sub sub;
    int GetValueOrAverage();
};
int Obj::GetValueOrAverage() {
    if (sub.HasAvg()) {
        return sub.GetAvg();
    }
    return fallback;
}
