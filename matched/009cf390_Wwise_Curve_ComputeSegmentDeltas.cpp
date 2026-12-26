// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out start values and steps for gliding from six old to six new volumes over one frame.
// NAME: Wwise::RampSix_ctor

struct CurveIn {
    float a[6];
    float b[6];
};

struct Seg {
    float start;
    float delta;
};

struct Curve {
    Seg m_seg[6];

    Curve(const CurveIn* in, float invLen);
};

// FUNCTION: 009cf390 ??0Curve@@QAE@PBUCurveIn@@M@Z
Curve::Curve(const CurveIn* in, float invLen) {
    m_seg[0].start = in->b[0];
    m_seg[0].delta = (in->a[0] - in->b[0]) * invLen;
    m_seg[1].start = in->b[1];
    m_seg[1].delta = (in->a[1] - in->b[1]) * invLen;
    m_seg[2].start = in->b[2];
    m_seg[2].delta = (in->a[2] - in->b[2]) * invLen;
    m_seg[3].start = in->b[3];
    m_seg[3].delta = (in->a[3] - in->b[3]) * invLen;
    m_seg[4].start = in->b[4];
    m_seg[4].delta = (in->a[4] - in->b[4]) * invLen;
    m_seg[5].start = in->b[5];
    m_seg[5].delta = (in->a[5] - in->b[5]) * invLen;
}
