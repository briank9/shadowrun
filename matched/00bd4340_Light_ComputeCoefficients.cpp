// STATUS: PARTIAL 3 of 722 rows left (was 64), 3126 of 3125 bytes, all stack slots right (43.8% by address only because one byte shifts the rest); left: the miss branch keeps the offset as a double here, as a float copy in the original
// DOES: [Animation] Places a character foot on the ground: casts a ray at ankle and toe, blends the contact height and stores the target position and slope.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    __forceinline void operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { v[0] = a.v[0] - b.v[0]; v[1] = a.v[1] - b.v[1]; v[2] = a.v[2] - b.v[2]; v[3] = a.v[3] - b.v[3]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
    __forceinline void addMul(hkReal r, const hkVector4& a) { v[0] += r * a.v[0]; v[1] += r * a.v[1]; v[2] += r * a.v[2]; v[3] += r * a.v[3]; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { v[0] = a.v[0] + r * b.v[0]; v[1] = a.v[1] + r * b.v[1]; v[2] = a.v[2] + r * b.v[2]; v[3] = a.v[3] + r * b.v[3]; }
    __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline hkReal dot(const hkVector4& a) const { return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2]; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
    }
    __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
    void setTransformedPos(const struct hkQsTransform& t, const hkVector4& p); // 00b3c240
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
struct hkQsTransform {
    hkVector4 translation; hkQuaternion rotation; hkVector4 scale;
    void setInverse(const hkQsTransform&); // 00b3e9b0
};
extern const hkVector4 hkQuadRealMinusHalf;
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal qreal = quat.m_vec(3);
    hkVector4 q2minus1;
    for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
    hkVector4 ret;
    ret.setMul4(q2minus1, direction);
    const hkReal imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(qreal, imagCrossDir);
    setAdd4(ret, ret);
}
struct hkBool {
    char value;
    hkBool() {}
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};
struct hkaPose {
    char pad[0x10];
    hkQsTransform* model;
    int capacity,size;
    unsigned char* flags;
    const hkQsTransform& update(int index);               // 00a43420
    __forceinline const hkQsTransform& bone(int index) {
        if (!(flags[index] & 2)) return model[index];
        return update(index);
    }
};
struct Input {
    hkQsTransform original,world;
    hkBool enabled;
    void* raycast;
    float gain,ascending,descending,planted,raised;
};
struct Output {
    float error;
    hkBool hit;
};
struct FootSolver {
    char pad[0x18];
    short ankle;
    char pad1a[0x30-0x1a];
    hkVector4 toe, upWS, upMS;
    float ground,footPlanted,footRaised,maxHeight,minHeight;
    char pad74[0x90-0x74];
    float weight,previousHeight;
    hkVector4 previousNormal;
    float offset;
    hkBool enabled;
    hkQsTransform inverse;
    hkVector4 normal;
    float height,smoothedHeight;
    hkVector4 goal;
    hkBool cast(void*,const hkVector4&,const hkVector4&,hkVector4&,hkVector4&); // 00bd3b10
    void Light_ComputeCoefficients(const Input&,Output&,hkaPose*);
};

// FUNCTION: 00bd4340
void FootSolver::Light_ComputeCoefficients(const Input& input, Output& out, hkaPose* pose)
{
    normal.set(0.0f, 1.0f, 0.0f, 0.0f);
    inverse.setInverse(input.world);
    hkVector4 up;
    up.setRotatedDir(inverse.rotation,upWS);
    out.hit = true;
    const hkReal originalHeight = input.original.translation.dot(upMS);
    pose->bone(ankle);
    hkQsTransform foot;
    foot = pose->bone(ankle);
    hkVector4 contact;
    hkVector4 source;
    source = foot.translation;
    hkVector4 sourceWS;
    sourceWS.setTransformedPos(input.world,source);

    {
    hkVector4 surface;
    hkVector4 target;
    hkBool active = bool(input.enabled);
    hkReal actual, smooth;
    hkReal& error = out.error;
    if (!active) {
        out.hit = false;
        const double shift = offset;
        surface = previousNormal;
        target = source;
        target.addMul4(shift,up);
        actual = sourceWS.dot3(upWS) + shift - originalHeight;
        smooth = actual;
        error = 0.0f;
    } else {
        hkVector4 toeMS, toeWS;
        toeMS.setTransformedPos(foot,toe);
        toeWS.setTransformedPos(input.world,toeMS);
        if (!cast(input.raycast,sourceWS,toeWS,contact,surface)) {
            active = false;
            out.hit = false;
            const double shift = offset;
            surface = previousNormal;
            target = source;
            target.addMul4(shift,up);
            actual = sourceWS.dot3(upWS) + shift - originalHeight;
            smooth = actual;
            error = 0.0f;
        } else {
            out.hit = true;
            actual = upWS.dot(contact);
            const hkVector4& origin = input.world.translation;
            error = actual - (upWS.dot(origin) + ground);
            surface(3) = 0.0f;
            hkVector4 ground4; ground4.setAddMul4(contact, upWS, -actual);

            hkReal gain = 1.0f - (originalHeight - footPlanted) / (footRaised - footPlanted);
            if (gain < input.raised) gain = input.raised;
            if (gain > input.planted) gain = input.planted;
            if (weight == 0.0f) {
                smooth = actual;
            } else {
                hkReal speed = actual < previousHeight ? input.descending : input.ascending;
                speed *= gain;
                smooth = previousHeight + speed * (actual - previousHeight);
            }
            contact.setAddMul4(ground4, upWS, smooth);
            hkVector4 goalMS; goalMS.setTransformedPos(inverse,contact);
            target = goalMS;
            const hkReal upper = maxHeight;
            target.addMul(originalHeight - ground,up);
            hkReal h = target.dot(upMS);
            if (h > upper) {
                hkReal d = upper - h;
                target.addMul(d,upMS);
                error = d;
            } else if (h < minHeight) {
                hkReal d = minHeight - h;
                target.addMul4(d,upMS);
                error = d;
            } else {
                error = 0.0f;
            }
            hkVector4 delta;
            delta.setSub4(target,source);
            offset = delta.dot(upMS);
        }
    }
    enabled = active;
    previousNormal = normal;
    previousHeight = smoothedHeight;
    normal = surface;
    height = actual;
    smoothedHeight = smooth;
    goal = target;
    }
}
