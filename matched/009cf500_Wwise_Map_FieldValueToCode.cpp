// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cf500
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the speakers of a mixer: 3 stereo, 0x3f six channels, 0x63f eight channels; returns 2 for others.
// NAME: Wwise::Mixer_SetChannels

struct Obj {
    int pad[3];
    int m_a;
    int m_b;

    int Set(int val);
};

int Obj::Set(int val) {
    m_a = val;
    switch (val) {
    case 3:
        m_b = 2;
        return 1;
    case 0x3f:
        m_b = 6;
        return 1;
    case 0x63f:
        m_b = 8;
        return 1;
    default:
        m_b = 0;
        m_a = 0;
        return 2;
    }
}
