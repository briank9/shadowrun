// STATUS: MATCH
// NAME: Netlib::TrafficStatistics::SetTimeSpan
// DOES: [Network] Prepares a traffic measurement for a given time span in milliseconds, in 20 steps, and clears its counters.
// FLAGS: /O2 /Gy

struct Timer {
    char m_pad00[0x28];
    unsigned int m_28;
    unsigned int m_2c;
    float m_30;

    void resetState();
    void setFrequency(unsigned int freq);
};

// FUNCTION: 0066a060
void Timer::setFrequency(unsigned int freq) {
    m_28 = freq;
    m_2c = freq / 20;
    m_30 = (float)(1000.0 / (float)freq);
    resetState();
}
