// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009db9f0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Returns for how long the data that are already read will last at the speed of the sound; a very large number when no speed is set.
// NAME: Wwise::AutoStream_GetDeadline
struct Obj {
    char pad0[0x70];
    int m_blockSize;
    char pad74[0x2c];
    float m_rate;
    char padA4[0xc];
    int m_total;
    char padB4[0x12];
    unsigned char m_count;
    float GetTimeRemaining();
};
float Obj::GetTimeRemaining() {
    float rate = m_rate;
    if (rate == 0.0f) {
        return 100000.0f;
    }
    int rem = m_total - (int)m_count * m_blockSize;
    if (rem > 0) {
        return (float)rem / rate;
    }
    return 0.0f;
}
