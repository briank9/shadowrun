// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the two volumes of a playing sound from its values, the two fades and the list of mute factors.
// NAME: Wwise::PBI_ComputeVolumes
// FUNCTION: 009bc850

struct Entry {
    int pad00[2];
    unsigned char m_val_08;
    unsigned char pad09[3];
};

struct Mixer {
    int pad00[7];
    Entry* m_pFirst_1c;
    Entry* m_pLast_20;
    float m_24;
    float m_28;
    int pad2c[15];
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    int pad78[13];
    short padac;
    unsigned char m_ae;
    unsigned char m_af;

    void Mix_ComputeVolumeDb();
};

void Mixer::Mix_ComputeVolumeDb() {
    float fVol = 0.0f;
    for (Entry* p = m_pFirst_1c; p != m_pLast_20; ++p) {
        fVol *= (float)p->m_val_08 * 0.01f;
    }
    if (m_ae != 0xff) {
        fVol *= (float)m_ae * 0.01f;
    }
    if (m_af != 0xff) {
        fVol *= (float)m_af * 0.01f;
    }
    float fA = (m_68 + m_24 < 1.0f) ? (m_68 + m_24) : 0.0f;
    float fB = (m_70 + m_28 < 1.0f) ? (m_70 + m_28) : 1.0f;
    m_6c = (fA - 0.5f) * fVol - 0.5f;
    m_74 = (fB - 0.5f) * fVol - 0.5f;
}
