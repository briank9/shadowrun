// STATUS: MATCH
// DOES: [Network] Stores a new state at offset 0xf60 and the present time at offset 0xf68.
void w_timeGetTime(int* p);

struct TimerStamp {
    char pad_0[0xf60];
    int f60;
    char pad_f64[4];
    int f68;
    int f6c;
    void StampNow(int* p);
};

// FUNCTION: 006423c0
void TimerStamp::StampNow(int* p)
{
    int loc[2];
    f60 = *p;
    w_timeGetTime(loc);
    f68 = loc[0];
    f6c = loc[1];
}
