// FUNCTION: 00a94830
// FLAGS: /O2 /Gy /GS-

struct hkVec4_a94830 {
    float x, y, z, w;
};

struct hkTransform_a94830 {
    hkVec4_a94830 r0, r1, r2, r3;
};

struct hkShape_a94830 {
    int m_pad0;
    int m_pad4;
    int m_pad8;
    int m_type;
};

struct hkBody_a94830 {
    const hkShape_a94830* m_shape;
    void* m_motion;
    hkTransform_a94830* m_transform;
};

struct hkClosestCollector_a94830;
struct hkLocalInput_a94830 {
    void* m_dispatcher;
    float m_maxExtraSeparation;
    int m_pad8;
    int m_padC;
    int m_pad10;
};

typedef void (__cdecl *hkGetClosestFn_a94830)(const hkBody_a94830&, const hkBody_a94830&, const hkLocalInput_a94830&, hkClosestCollector_a94830&);

struct hkDispatchEntry_a94830 {
    hkGetClosestFn_a94830 m_getClosestPoints;
    int m_pad4;
    int m_pad8;
    int m_padC;
    int m_pad10;
};

struct hkCollisionDispatcher_a94830 {
    char m_pad0[0x194];
    unsigned char m_matrix[32][32];
    char m_pad594[0x99c - 0x594];
    hkDispatchEntry_a94830 m_entries[32];
};

struct hkLinearCastParams_a94830 {
    hkCollisionDispatcher_a94830* m_dispatcher;
    float m_startPointTolerance;
    int m_pad8;
    int m_padC;
    int m_pad10;
    int m_pad14;
    int m_pad18;
    int m_pad1C;
    hkVec4_a94830 m_path;
    float m_tolerance;
    float m_pad34;
    float* m_config;
};

struct hkCdPoint_a94830 {
    hkVec4_a94830 m_contactPos;
    hkVec4_a94830 m_normal;
    float m_distance;
    const hkBody_a94830* m_bodyA;
    const hkBody_a94830* m_bodyB;
};

struct hkCdPointCollector_a94830 {
    virtual void vf00();
    virtual void addCdPoint(const hkCdPoint_a94830& pt);
    float m_earlyOutDistance;
};

struct hkClosestCollector_a94830 {
    virtual void addCdPoint(const hkCdPoint_a94830& pt);
    int m_hasPoint;
    hkCdPoint_a94830 m_point;
    hkClosestCollector_a94830() : m_hasPoint(0) { m_point.m_distance = 1e30f; }
};

void __cdecl hkTransform_set_a94830(hkTransform_a94830* dst, const hkTransform_a94830* src);
void __cdecl hkCdPoint_scale_a94830(hkCdPoint_a94830* pt, const hkVec4_a94830* delta, float frac);

void __cdecl hk_00a94830(const hkBody_a94830& bodyA, const hkBody_a94830& bodyB, const hkLinearCastParams_a94830& input, hkCdPointCollector_a94830& castCollector, hkCdPointCollector_a94830* startCollector) {
    hkLocalInput_a94830 localInput;
    localInput.m_dispatcher = input.m_dispatcher;
    localInput.m_maxExtraSeparation = input.m_startPointTolerance + input.m_pad34;
    localInput.m_pad8 = input.m_pad8;
    localInput.m_padC = input.m_padC;
    localInput.m_pad10 = input.m_pad10;

    hkClosestCollector_a94830 startCol;
    hkCollisionDispatcher_a94830* disp = input.m_dispatcher;
    int idx = disp->m_matrix[bodyA.m_shape->m_type][bodyB.m_shape->m_type];
    hkGetClosestFn_a94830 fn = disp->m_entries[idx].m_getClosestPoints;
    fn(bodyA, bodyB, localInput, startCol);
    if (!startCol.m_hasPoint) {
        return;
    }
    hkCdPoint_a94830 best = startCol.m_point;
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
    hkTransform_a94830 workTransform;
    hkTransform_set_a94830(&workTransform, bodyA.m_transform);
    hkBody_a94830 workBody = bodyA;
    workBody.m_transform = &workTransform;
    float curFrac = 0.0f;
    int maxIter = *(const int*)(input.m_config + 1);
    for (int i = maxIter - 1; i >= 0; --i) {
        workTransform.r3.x = bodyA.m_transform->r3.x + input.m_path.x * curFrac;
        workTransform.r3.y = bodyA.m_transform->r3.y + input.m_path.y * curFrac;
        workTransform.r3.z = bodyA.m_transform->r3.z + input.m_path.z * curFrac;
        workTransform.r3.w = bodyA.m_transform->r3.w + input.m_path.w * curFrac;
        hkClosestCollector_a94830 stepCol;
        fn(workBody, bodyB, localInput, stepCol);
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
        hkCdPoint_scale_a94830(&best, &stepCol.m_point.m_normal, curFrac);
        if (stepCol.m_point.m_distance < input.m_config[0]) {
            break;
        }
    }
    castCollector.addCdPoint(best);
}
