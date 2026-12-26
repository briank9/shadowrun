// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a movement path: goes to its first point, works out the way and the time to the second and reports the start; returns 37 when the path has no points.
// NAME: Wwise::Path_Start

struct CurvePoint {
    float x;
    float y;
    float z;
    int dur;
};

struct CurveData {
    CurvePoint* points;
    int count;
};

extern void Cmd_QueueAndSignal3(unsigned int a, unsigned int b, int c, unsigned int d);

struct Stream {
    int pad0;
    int m_state;           // +0x04
    unsigned char pad1[0x08];
    CurveData* m_pCurve;   // +0x10
    unsigned short m_w14;  // +0x14
    unsigned short pad16;
    unsigned short m_w18;  // +0x18
    unsigned char pad1a[0x06];
    unsigned char m_b20;   // +0x20
    unsigned char pad21[0x13];
    unsigned int m_start;  // +0x34
    unsigned int m_end;    // +0x38
    unsigned int m_frames; // +0x3c
    float m_invDur;        // +0x40
    float m_offset;        // +0x44
    unsigned char pad48[0x04];
    float m_posX;          // +0x4c
    float m_posY;          // +0x50
    float m_posZ;          // +0x54
    float m_dx;            // +0x58
    float m_dy;            // +0x5c
    float m_dz;            // +0x60
    unsigned int m_h64;    // +0x64
    unsigned int m_h68;    // +0x68

    void UpdateEntries();  // 0x9bf4f0
    int Stream_InitCurveSegment(unsigned int param_1);
};

// FUNCTION: 009bf5f0
int Stream::Stream_InitCurveSegment(unsigned int param_1) {
    CurveData* pData = m_pCurve;
    int ret = 2;
    if (pData != 0) {
        m_b20 = 1;
        ret = 0x25;
        if (pData->count > 0) {
            m_w18 = 0;
            CurvePoint* pPt = pData->points;
            m_w18 = 1;
            m_posX = pPt[0].x;
            m_posY = pPt[0].y;
            m_posZ = pPt[0].z;
            int frames = (pPt[0].dur + 20) / 21;
            if (frames == 0) {
                frames = 1;
            }
            m_frames = (unsigned int)frames;
            if (pData->count > 1) {
                CurvePoint* pNext = &pData->points[1];
                m_dx = pNext->x - m_posX;
                m_dy = pNext->y - m_posY;
                m_dz = pNext->z - m_posZ;
            } else {
                m_dx = 0.0f;
                m_dy = 0.0f;
                m_dz = 0.0f;
            }
            UpdateEntries();
            m_start = param_1;
            m_end = param_1 + m_frames;
            m_invDur = 1.0f / (float)m_frames;
            m_offset = -((float)param_1 * m_invDur);
            m_state = 1;
            Cmd_QueueAndSignal3(m_h68, m_h64, 1, m_w14);
            ret = 1;
        }
    }
    return ret;
}
