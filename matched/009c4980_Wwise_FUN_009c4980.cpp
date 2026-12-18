// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    unsigned char pad00[0xa4];
    unsigned short m_wa4;
    unsigned short m_wa6;
    unsigned short m_wa8;

    void Wwise_FUN_009c4980(bool b1, bool b2, unsigned short a3, unsigned short a4, unsigned short a5);
};

// FUNCTION: 009c4980
void Obj::Wwise_FUN_009c4980(bool b1, bool b2, unsigned short a3, unsigned short a4, unsigned short a5) {
    if (b1) {
        if (b2) {
            m_wa8 = 0;
            m_wa4 = 0;
            m_wa6 = 0;
        } else {
            m_wa8 = a3;
            m_wa4 = a4;
            m_wa6 = a5;
        }
    } else {
        m_wa8 = 1;
        m_wa4 = 0;
        m_wa6 = 0;
    }
}
