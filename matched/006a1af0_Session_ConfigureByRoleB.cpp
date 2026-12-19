// FUNCTION: 006a1af0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct BitStream {
    int pad0;
    int mode;

    void readBool(char* p);      // 0x65cca0
    void writeBool(char* p);     // 0x65cc60
    void readU64(void* p);       // 0x62f9a0
    void writeU64(void* p);      // 0x62f990
    void readTypeTag2(void* p);  // 0x62fa30
    void writeTypeTag2(void* p); // 0x62fa20
    void readSubsystems(void* p);// 0x63b170
    void writeSubobjects(void* p);// 0x63b120
    void cleanupSubB(void* p);   // 0x639dd0
    void resetSubA(void* p);     // 0x639da0
};

struct Session {
    char pad0[0x60];
    char m_60[0xb8];
    char m_118[0x50];
    char m_168;
    char pad169[3];
    int m_16c;
    char m_170;

    void configure(BitStream* bs);
};

void Session::configure(BitStream* bs) {
    if (bs->mode == 2) {
        bs->readBool(&m_168);
    } else {
        bs->writeBool(&m_168);
    }
    if (bs->mode == 2) {
        bs->readU64(m_118);
    } else {
        bs->writeU64(m_118);
    }
    if (m_168 != 0) {
        if (bs->mode == 2) {
            bs->readTypeTag2(&m_16c);
        } else {
            bs->writeTypeTag2(&m_16c);
        }
        if (bs->mode == 2) {
            bs->readBool(&m_170);
        } else {
            bs->writeBool(&m_170);
        }
        if (bs->mode == 2) {
            bs->readSubsystems(m_60);
        } else {
            bs->writeSubobjects(m_60);
        }
        if (bs->mode == 2) {
            bs->cleanupSubB(this);
        } else {
            bs->resetSubA(this);
        }
    }
}
