// STATUS: PARTIAL (0.0%)
// FUNCTION: 0x008f7160
// FLAGS: /O2 /Gy

struct hkCdPointCollector {
    virtual ~hkCdPointCollector();
    void update(float param1, float param2);
};

void hkCdPointCollector::update(float param1, float param2) {
    (void)param1;
    (void)param2;
}
