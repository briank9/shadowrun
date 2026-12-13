// STATUS: 69.2% only block layout differs: the r>=want "return res" epilogue is not tail-merged/moved after the r<want branch (original: mov eax,edx at the shared end)
struct RateVal { unsigned lo; unsigned hi; };

struct NetConn {
    char pad_0[0xe0];
    int mode;               // 0xe0
    char pad_e4[0x1c8 - 0xe4];
    int flag;               // 0x1c8
    int pad_1cc;
    unsigned load;          // 0x1d0
    char pad_1d4[0x1e0 - 0x1d4];
    RateVal rate;           // 0x1e0
    char pad_1e8[0x200 - 0x1e8];
    float quality;          // 0x200
    unsigned ComputeSendRateBudget(unsigned want);
};

// FUNCTION: 00659a90
unsigned NetConn::ComputeSendRateBudget(unsigned want)
{
    bool noFlag = flag == 0;
    float q = quality;
    unsigned load = this->load;
    unsigned r;
    if (rate.lo != 0 || rate.hi != 0x80000000)
        r = *(volatile unsigned*)&rate.lo;
    else
        r = 64000;
    unsigned res;
    if (r >= want) {
        res = 200;
        if (load <= 100) {
            if (r >= 512000) res = 450;
            else if (r >= 320000) res = 400;
            else if (r >= 256000) res = 350;
            else if (r >= 192000) res = 300;
            else if (r >= 128000) res = 250;
            if (q >= 0.75f) {
                if (q > 1.0f)
                    q = 1.0f;
                res += 50 - (unsigned)((q - 0.75) * -200.0 * 4.0);
            } else {
                res += (unsigned)(q * 50.0 / 0.75);
            }
            if (load <= 35)
                res += 250;
            else if (load <= 70)
                res += 75;
            if (noFlag)
                res += 50;
            if (mode == 1)
                return ((res - 200) >> 1) + 200;
        }
    } else {
        unsigned v = 0;
        if (load <= 100) {
            v = (unsigned)((float)r * 125.0 / (float)want);
            if (load <= 35)
                return v + 75;
            if (load <= 70)
                return v + 25;
        }
        return v;
    }
    return res;
}
