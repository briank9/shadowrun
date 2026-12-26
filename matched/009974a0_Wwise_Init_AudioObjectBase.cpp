// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009974a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the record for a loaded sound bank with one user.
// NAME: Wwise::BankSlot_ctor

struct Sub {
    int pad[11];
    Sub();
};

struct AudioObj {
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char m_14;
    Sub m_sub;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;

    virtual ~AudioObj();
    AudioObj(int a, int b, int c);
};

AudioObj::AudioObj(int a, int b, int c)
    : m_4(0), m_8(0), m_c(c), m_10(b), m_14(0), m_44(a), m_48(0), m_4c(0), m_50(1)
{
}
