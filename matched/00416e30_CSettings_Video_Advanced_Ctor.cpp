// STATUS: PARTIAL 52.6% (97/97b, store ordering diff)
// FUNCTION: 0x00416e30
// FLAGS: /O2 /Gy
struct Base_416e30 {
    virtual void v0();
    void* m_4; void* m_8; void* m_c; void* m_10;
    void* m_14; void* m_18; void* m_1c; void* m_20;
    unsigned char m_24;
    unsigned char m_25;
    char pad0[2];
    int m_28;
    int m_2c;
    int m_30;
    unsigned char m_34;
    char pad1[3];
    int m_38;
    char pad2[0x10];
    int m_4c;
    bool m_50;
    Base_416e30() {
        m_4 = 0; m_8 = 0; m_c = 0; m_10 = 0;
        m_14 = 0; m_18 = 0; m_1c = 0; m_20 = 0;
        m_2c = 4; m_30 = 4;
        m_38 = 0; m_34 = 0; m_25 = 0;
        m_4c = 0; m_50 = false; m_24 = 1;
    }
};
struct CSettings_Video_Advanced : public Base_416e30 {
    int m_54, m_58, m_5c, m_60, m_64, m_68, m_6c;
    char pad[0x24];
    int m_94;
    CSettings_Video_Advanced();
};
CSettings_Video_Advanced::CSettings_Video_Advanced() {
    m_54 = 0; m_58 = 0; m_5c = 0; m_60 = 0; m_64 = 0; m_68 = 0;
    m_6c = 0xe; m_94 = 0xe;
}
