// FUNCTION: 0063d1d0
struct Sub {
    bool HasAvg();
    int GetAvg();
};
struct Obj {
    unsigned char pad0[0x71c];
    int fallback;
    int pad720[2];
    Sub sub;
    int GetAltValueOrAverage();
};
int Obj::GetAltValueOrAverage() {
    if (sub.HasAvg()) {
        return sub.GetAvg();
    }
    return fallback;
}
