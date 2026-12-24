// STATUS: MATCH
// DOES: [Network] Resets the counters of a traffic measurement.
// NAME: Netlib::TrafficStatistics::Reset
void* w_memset(void*, int, unsigned);

struct StateBlock {
    int a, b, c, d, e;
    unsigned flags;
    char first[16];
    char pad[12];
    int count;
    char records[0x140];
    char last[16];
    int index;
    void Reset();
};

// FUNCTION: 00669fc0
void StateBlock::Reset()
{
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    flags = 0x80000000;
    w_memset(first, 0, sizeof(first));
    count = 0;
    w_memset(records, 0, sizeof(records));
    w_memset(last, 0, sizeof(last));
    index = 0;
}
