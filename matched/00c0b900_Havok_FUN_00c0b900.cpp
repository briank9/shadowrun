// STATUS: PARTIAL 8.7%
// FLAGS: /O2 /Gy
// FUNCTION: 00c0b900
// NAME: Havok_FUN_00c0b900

struct BodyElem {
    unsigned char m_type;   // +0x00
    unsigned char pad01[0x0f];
    float m_vel[4];         // +0x10
    unsigned char pad20[0x20];
    float m_a[4];           // +0x40
    float m_b[4];           // +0x50
    unsigned char pad60[0x20];
}; // size 0x80

void Havok_FUN_00c0b900(int unused, const float* gravity, BodyElem* pCur, BodyElem* pEnd) {
    (void)unused;
    if (!pEnd) {
        pEnd = (BodyElem*)-1;
    }
    while (pCur < pEnd) {
        switch (pCur->m_type) {
        case 0:
            do {
                pCur->m_a[3] = 0.0f;
                pCur->m_a[2] = 0.0f;
                pCur->m_a[1] = 0.0f;
                pCur->m_a[0] = 0.0f;
                pCur->m_b[3] = 0.0f;
                pCur->m_b[2] = 0.0f;
                pCur->m_b[1] = 0.0f;
                pCur->m_b[0] = 0.0f;
                pCur->m_vel[0] += gravity[0];
                pCur->m_vel[1] += gravity[1];
                pCur->m_vel[2] += gravity[2];
                pCur->m_vel[3] += gravity[3];
                ++pCur;
            } while (pCur < pEnd && pCur->m_type == 0);
            break;
        case 1:
            pCur->m_a[3] = 0.0f;
            pCur->m_a[2] = 0.0f;
            pCur->m_a[1] = 0.0f;
            pCur->m_a[0] = 0.0f;
            pCur->m_b[3] = 0.0f;
            pCur->m_b[2] = 0.0f;
            pCur->m_b[1] = 0.0f;
            pCur->m_b[0] = 0.0f;
            ++pCur;
            break;
        case 2:
            return;
        }
    }
}
