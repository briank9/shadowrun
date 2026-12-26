// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ba620
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the running fade between two sound states for one of the four values volume, bass volume, pitch and low-pass filter (order guessed).
// NAME: Wwise::Node_SetStateFade

struct Extra {
    int pad[5];
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
};

struct Obj {
    char pad[0x20];
    Extra* m_pExtra;

    bool EnsureLazyAllocExtra();
    void SetFieldByIndex4(unsigned int val, int idx);
};

void Obj::SetFieldByIndex4(unsigned int val, int idx) {
    if (EnsureLazyAllocExtra()) {
        switch (idx) {
        case 0:
            m_pExtra->f14 = val;
            break;
        case 2:
            m_pExtra->f18 = val;
            break;
        case 1:
            m_pExtra->f1c = val;
            break;
        case 3:
            m_pExtra->f20 = val;
            break;
        }
    }
}
