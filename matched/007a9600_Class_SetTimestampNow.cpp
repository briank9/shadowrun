// STATUS: MATCH
// DOES: [Player] Sets the flag at offset 0x988 and stores the present time at offset 0x990.
struct PerfTimer {
    double GetSeconds();
};
extern PerfTimer* g_perfTimer;

struct TimestampClass {
    char pad_0[0x988];
    unsigned char flag;
    char pad_1[7];
    double stamp;
    void SetTimestampNow();
};

// FUNCTION: 007a9600
void TimestampClass::SetTimestampNow()
{
    this->flag = 1;
    this->stamp = g_perfTimer->GetSeconds();
}
