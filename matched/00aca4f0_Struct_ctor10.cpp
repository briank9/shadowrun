// STATUS: 73.2% register/store scheduling diff (82 bytes vs 82)
// FLAGS: /O2 /Gy

struct BigStruct {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    float m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    float m_30;

    BigStruct(unsigned int a0, unsigned int a1, unsigned int a2,
              unsigned int a3, unsigned int a4, unsigned int a5,
              unsigned int a6, unsigned int a7, float a8, float a9);
};

// FUNCTION: 00aca4f0
BigStruct::BigStruct(unsigned int a0, unsigned int a1, unsigned int a2,
                     unsigned int a3, unsigned int a4, unsigned int a5,
                     unsigned int a6, unsigned int a7, float a8, float a9) {
    m_1c = a9;
    m_04 = a4;
    m_30 = a8;
    m_10 = a5;
    m_14 = a6;
    m_18 = a7;
    m_24 = a0;
    m_00 = a3;
    m_28 = a1;
    m_08 = 0;
    m_2c = a2;
    m_20 = 0;
}
