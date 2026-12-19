// STATUS: 83.3% (406/404B; 4x x87 unrolled copy matches 1-to-1, only induction anchor ecx+0x08 vs ecx+0x18 differs, /O2 /Gy)
// FUNCTION: 0x00b6fbe0
// FLAGS: /O2 /Gy
struct hkTyremarkPoint {
    float a, b, c, d, e, f, g, h;
};

struct hkTyremarksWheel {
    char pad_00[0x08];
    int m_currentPosition;
    int m_numPoints;
    hkTyremarkPoint* m_points;
};

struct hkTyremarksInfo {
    char pad_00[0x10];
    hkTyremarksWheel** m_wheels;

    int getWheelTyremarks(int unused, int wheelIndex, hkTyremarkPoint* outPoints) const;
};

int hkTyremarksInfo::getWheelTyremarks(int unused, int wheelIndex, hkTyremarkPoint* outPoints) const {
    const hkTyremarksWheel* wheel = m_wheels[wheelIndex];
    int num = wheel->m_numPoints;
    for (int i = 0; i < num; ++i) {
        const hkTyremarkPoint* src = &wheel->m_points[(wheel->m_currentPosition + i) % wheel->m_numPoints];
        outPoints[i].a = src->a;
        outPoints[i].b = src->b;
        outPoints[i].c = src->c;
        outPoints[i].d = src->d;
        outPoints[i].e = src->e;
        outPoints[i].f = src->f;
        outPoints[i].g = src->g;
        outPoints[i].h = src->h;
    }
    return num;
}
