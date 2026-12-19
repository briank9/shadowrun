// FUNCTION: 00a943e0
// FLAGS: /O2 /Gy /GS-

struct hkVec4_a943e0 {
    float x, y, z, w;
};

struct hkTransform_a943e0 {
    hkVec4_a943e0 r0, r1, r2, r3;
};

struct hkBody_a943e0 {
    void* m_shape;
    void* m_motion;
    hkTransform_a943e0* m_transform;
};

struct hkLinearCastParams_a943e0 {
    float m_maxExtraSeparation;
    float m_startPointTolerance;
    int m_pad8;
    int m_padC;
    int m_pad10;
    int m_pad14;
    int m_pad18;
    int m_pad1C;
    hkVec4_a943e0 m_path;
    float m_tolerance;
    float m_pad34;
    float* m_config;
};

struct hkCdPoint_a943e0 {
    hkVec4_a943e0 m_contactPos;
    hkVec4_a943e0 m_normal;
    float m_distance;
    const hkBody_a943e0* m_bodyA;
    const hkBody_a943e0* m_bodyB;
};

struct hkCdPointCollector_a943e0 {
    virtual void vf00();
    virtual void addCdPoint(const hkCdPoint_a943e0& pt);
    float m_earlyOutDistance;
};

struct hkClosestCollector_a943e0 {
    virtual void addCdPoint(const hkCdPoint_a943e0& pt);
    int m_hasPoint;
    hkCdPoint_a943e0 m_point;
    hkClosestCollector_a943e0() : m_hasPoint(0) { m_point.m_distance = 1e30f; }
};

void __cdecl hkTransform_set(hkTransform_a943e0* dst, const hkTransform_a943e0* src);
void __cdecl hkCdPoint_scale(hkCdPoint_a943e0* pt, const hkVec4_a943e0* delta, float frac);

struct hkIterativeLinearCastAgent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void getClosestPoints(const hkBody_a943e0& bodyA, const hkBody_a943e0& bodyB, const hkLinearCastParams_a943e0& input, hkClosestCollector_a943e0& collector);
    void vf04(const hkBody_a943e0& bodyA, const hkBody_a943e0& bodyB, const hkLinearCastParams_a943e0& input, hkCdPointCollector_a943e0& castCollector, hkCdPointCollector_a943e0* startCollector);
};

void hkIterativeLinearCastAgent::vf04(const hkBody_a943e0& bodyA, const hkBody_a943e0& bodyB, const hkLinearCastParams_a943e0& input, hkCdPointCollector_a943e0& castCollector, hkCdPointCollector_a943e0* startCollector) {
    hkLinearCastParams_a943e0 localInput = input;
    localInput.m_tolerance = input.m_startPointTolerance + input.m_pad34;
    hkClosestCollector_a943e0 startCol;
    getClosestPoints(bodyA, bodyB, localInput, startCol);
    if (!startCol.m_hasPoint) {
        return;
    }
    hkCdPoint_a943e0 best = startCol.m_point;
    best.m_bodyA = &bodyA;
    best.m_bodyB = &bodyB;
    if (best.m_distance < input.m_startPointTolerance && startCollector) {
        startCollector->addCdPoint(best);
    }
    float proj = input.m_path.x * best.m_normal.x + input.m_path.y * best.m_normal.y + input.m_path.z * best.m_normal.z;
    if (proj >= 0.0f) {
        return;
    }
    float dist = best.m_distance - input.m_tolerance;
    if (dist < 1e-5f) {
        return;
    }
    float targetDist = input.m_config[0];
    if (dist < targetDist) {
        float frac = dist / (-proj);
        if (frac < castCollector.m_earlyOutDistance) {
            best.m_distance = frac;
            castCollector.addCdPoint(best);
        }
        return;
    }
    hkTransform_a943e0 workTransform;
    hkTransform_set(&workTransform, bodyA.m_transform);
    hkBody_a943e0 workBody = bodyA;
    workBody.m_transform = &workTransform;
    float curFrac = 0.0f;
    int maxIter = *(const int*)(input.m_config + 1);
    for (int i = maxIter - 1; i >= 0; --i) {
        workTransform.r3.x = bodyA.m_transform->r3.x + input.m_path.x * curFrac;
        workTransform.r3.y = bodyA.m_transform->r3.y + input.m_path.y * curFrac;
        workTransform.r3.z = bodyA.m_transform->r3.z + input.m_path.z * curFrac;
        workTransform.r3.w = bodyA.m_transform->r3.w + input.m_path.w * curFrac;
        hkClosestCollector_a943e0 stepCol;
        getClosestPoints(workBody, bodyB, localInput, stepCol);
        if (!stepCol.m_hasPoint) {
            return;
        }
        float stepProj = input.m_path.x * stepCol.m_point.m_normal.x + input.m_path.y * stepCol.m_point.m_normal.y + input.m_path.z * stepCol.m_point.m_normal.z;
        if (stepProj >= 0.0f) {
            return;
        }
        float stepFrac = curFrac + stepCol.m_point.m_distance / (-stepProj);
        if (stepFrac >= castCollector.m_earlyOutDistance) {
            return;
        }
        curFrac = stepFrac;
        hkCdPoint_scale(&best, &stepCol.m_point.m_normal, curFrac);
        if (stepCol.m_point.m_distance < input.m_config[0]) {
            break;
        }
    }
    castCollector.addCdPoint(best);
}
