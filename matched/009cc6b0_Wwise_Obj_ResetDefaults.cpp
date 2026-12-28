// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the mixing values of a voice to their start: volumes zero, two empty low-pass filters, no environments.
// NAME: Wwise::VoiceMix_Init
// FUNCTION: 009cc6b0

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

extern void __cdecl InitSub28(void* p);
extern void __cdecl InitSub28B(void* p);

struct Slot12 {
    int m_id;
    int m_04;
    int m_08;
};

struct Obj {
    int pad00[3];
    int m_0c[12];       // 0x0c..0x3b (0x30 bytes = 12 dwords)
    int m_3c;           // 0x3c
    short m_40;         // 0x40
    short m_42;         // 0x42
    int m_44;           // 0x44
    unsigned char m_48; // 0x48
    unsigned char m_49; // 0x49
    unsigned char m_4a; // 0x4a
    unsigned char m_4b; // 0x4b
    unsigned char m_4c; // 0x4c
    unsigned char pad4d[3];
    int m_50;           // 0x50
    int m_54, m_58, m_5c, m_60, m_64, m_68, m_6c, m_70, m_74, m_78, m_7c, m_80;
    int pad84[27];
    char m_f0[0x48];    // 0xf0
    char m_138[0x48];   // 0x138
    char m_180[0x28];   // 0x180
    Slot12 m_slots_1a8[4]; // 0x1a8..0x1d7

    int Obj_ResetDefaults();
};

int Obj::Obj_ResetDefaults() {
    memset(m_0c, 0, sizeof(m_0c));
    m_42 = 0;
    m_40 = 0;
    m_54 = 0; m_58 = 0; m_5c = 0; m_60 = 0;
    m_64 = 0; m_68 = 0; m_6c = 0; m_70 = 0;
    m_74 = 0; m_78 = 0; m_7c = 0; m_80 = 0;
    m_44 = 0;
    m_48 = 0;
    m_49 = 1;
    m_4a = 1;
    m_4b = 0;
    m_3c = 0;
    m_4c = 0;
    m_50 = 0;
    InitSub28(m_f0);
    InitSub28(m_138);
    InitSub28B(m_180);
    for (int i = 0; i < 4; ++i) {
        m_slots_1a8[i].m_id = -1;
        m_slots_1a8[i].m_04 = 0;
    }
    return 1;
}
