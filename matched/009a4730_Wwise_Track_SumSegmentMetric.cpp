// STATUS: MATCH (short-circuit hasVal + Tn(track) + float mid = 0.0f before null/count check in GetMid)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds up what all curves of a connection, or only those of one game value, give for the present values of a game object.
// NAME: Wwise::RTPCMgr_SumCurves
// FUNCTION: 0x009a4730

struct CurvePt {
    float x;
    float y;
    int interp;
};

struct Curve {
    CurvePt* pts; // +0x0
    int count;    // +0x4

    float EvaluateKeyed(float x); // 0x993a10
    __forceinline float GetMid() {
        float mid = 0.0f;
        if (pts && count != 0) {
            mid = (pts[count - 1].x + pts[0].x) * 0.5f;
        }
        return mid;
    }
};

struct Segment {
    int f0;
    int id;      // +0x4
    Curve curve; // +0x8 (8 bytes)
    int f10;     // +0x10 (total 0x14 bytes)
};

struct Track {
    unsigned char pad0[0x14];
    Segment* beg; // +0x14
    Segment* end; // +0x18
};

struct Tracker {
    bool Table_GetValueWithFlag(int id, int key, float* outVal, bool* outFlag); // 0x9a3b70
    float SumSegmentMetric(Track* track, int key, int filterId);
};

template<class T> inline T Tn(T x) { return x ? x : x; }

float Tracker::SumSegmentMetric(Track* track, int key, int filterId) {
    float val;
    bool flag;
    bool hasVal = (filterId != -1) && Table_GetValueWithFlag(filterId, key, &val, &flag);
    float sum = 0.0f;
    Track* tr = Tn(track);
    for (Segment* s = tr->beg; s != tr->end; ++s) {
        if (filterId == -1 || s->id == filterId) {
            if (!hasVal) {
                if (filterId == -1) {
                    if (!Table_GetValueWithFlag(s->id, key, &val, &flag)) {
                        val = s->curve.GetMid();
                    }
                } else {
                    val = s->curve.GetMid();
                }
            }
            sum += s->curve.EvaluateKeyed(val);
        }
    }
    return sum;
}
