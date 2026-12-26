// FUNCTION: 0x00b6f870
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the wheel settings of a car to the memory statistics.
// NAME: hkVehicleData_calcContentStatistics
struct hkStatisticsCollector {
    virtual void v0();
    virtual void beginObject(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* chunk, int size, int cap);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void endObject();
};

struct WheelParam {
    char m_pad[0x28];
};

struct hkVehicleData {
    char m_pad0[0x88];
    WheelParam* m_wheelParams;
    int m_numWheelParams;
    unsigned int m_capWheelParams;

    void vf01(hkStatisticsCollector& c) const;
};

void hkVehicleData::vf01(hkStatisticsCollector& c) const {
    c.beginObject(0, 1, this);
    if ((m_capWheelParams & 0x80000000) == 0) {
        c.addChunk("WheelParams", 1, m_wheelParams,
                   m_numWheelParams * sizeof(WheelParam),
                   (m_capWheelParams & 0x3fffffff) * sizeof(WheelParam));
    }
    c.endObject();
}
