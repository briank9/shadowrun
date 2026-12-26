// STATUS: MATCH
// DOES: [Player] Counts one of about 40 events that lead to achievements.
// NAME: sr::PlayerAchievements::CountEvent
struct Config {
    char pad[0x1e];
    unsigned short value;
    char pad20[6];
    unsigned short threshold;
};
struct Timer {
    double ElapsedSinceMark_0051da70();
};
struct Clock {
    char pad[0x30];
    double now;
};
struct Owner {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual bool Enabled();
};

extern Config* g_config;
extern int g_enabled;
extern Timer* g_timer;
extern Clock* g_clock;

struct Stats {
    unsigned short values[128];
    float time1;
    int field104;
    int count1;
    int count5;
    float time5;
    char pad114[8];
    bool reached;
    Owner* owner;

    void IncCappedByIndex(int index);
};

static __forceinline void Increment(unsigned short& v)
{
    if (v < 65000)
        ++v;
    else
        v = 65000;
}

// FUNCTION: 00977580
void Stats::IncCappedByIndex(int index)
{
    if (!g_config || !g_enabled || !owner->Enabled())
        return;
    switch (index) {
    case 0: Increment(values[0]); break;
    case 1: Increment(values[1]); break;
    case 2: Increment(values[2]); break;
    case 3: Increment(values[3]); break;
    case 4: Increment(values[4]); break;
    case 5: Increment(values[5]); break;
    case 6: Increment(values[6]); break;
    case 7: values[9] = g_config->value; break;
    case 8: Increment(values[10]); break;
    case 9:
        Increment(values[13]);
        if (g_config && values[13] >= g_config->threshold)
            reached = true;
        if (values[14] != 0xffff) {
            if (values[14] < 65000)
                ++values[14];
            else
                values[14] = 65000;
        }
        break;
    case 10:
        if (!reached)
            values[13] = 0;
        // fall through
    case 11:
        values[14] = 0xffff;
        break;
    case 12: Increment(values[20]); break;
    case 35: Increment(values[7]); break;
    case 13: Increment(values[29]); break;
    case 14: Increment(values[30]); break;
    case 15: Increment(values[28]); break;
    case 16: Increment(values[21]); break;
    case 17: Increment(values[22]); break;
    case 18: Increment(values[23]); break;
    case 19: Increment(values[24]); break;
    case 20:
        Increment(values[25]);
        if (time5 + 5.0 > (float)g_timer->ElapsedSinceMark_0051da70()) {
            if (++count5 == 2)
                Increment(values[26]);
        } else {
            count5 = 0;
            time5 = (float)g_timer->ElapsedSinceMark_0051da70();
        }
        break;
    case 21: Increment(values[27]); break;
    case 22: Increment(values[31]); break;
    case 23: Increment(values[32]); break;
    case 24: Increment(values[33]); break;
    case 25: Increment(values[34]); break;
    case 26: Increment(values[35]); break;
    case 27: Increment(values[36]); break;
    case 28: Increment(values[38]); break;
    case 29:
        Increment(values[37]);
        if (time1 + 1.0 > (float)g_clock->now) {
            if (++count1 == 2)
                Increment(values[43]);
        } else {
            count1 = 0;
            time1 = (float)g_clock->now;
        }
        break;
    case 30: Increment(values[42]); break;
    case 31: Increment(values[44]); break;
    case 32: Increment(values[46]); break;
    case 33: Increment(values[49]); break;
    case 34: Increment(values[8]); break;
    }
}
