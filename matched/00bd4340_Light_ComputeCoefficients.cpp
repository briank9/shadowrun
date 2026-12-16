// STATUS: 25.7% foot placement IK, length 3125 matches, quaternion and height SSE schedules and stack slots differ
// Foot placement IK. Query the ankle and toe, blend contact height and clamp the goal.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setTransformedPos(const struct hkQsTransform&, const hkVector4&); // 00b3c240
    __forceinline void setAddMul(const hkVector4& a, float r, const hkVector4& b) {
        x = a.x + r*b.x; y = a.y + r*b.y; z = a.z + r*b.z; w = a.w + r*b.w;
    }
    __forceinline void setSub(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline void setAdd(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void addMul4(float r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
    __forceinline void setRotatedDir(const hkVector4& q, const hkVector4& d);
};
extern const hkVector4 hkQuadRealMinusHalf;
__forceinline void hkVector4::setRotatedDir(const hkVector4& q, const hkVector4& d)
{
    float r = q.w;
    hkVector4 half = hkQuadRealMinusHalf;
    half.x += r * r;
    half.y += r * r;
    half.z += r * r;
    half.w += r * r;
    hkVector4 result;
    result.x = d.x * half.x;
    result.y = d.y * half.y;
    result.z = d.z * half.z;
    result.w = d.w * half.w;
    result.addMul4(q.dot3(d), q);
    hkVector4 cross;
    cross.setCross(q, d);
    result.addMul4(q.w, cross);
    setAdd(result, result);
}
struct hkQsTransform {
    hkVector4 translation,rotation,scale;
    void setInverse(const hkQsTransform&);                 // 00b3e9b0
};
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
    bool enabled;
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
    normal.x = 0.0f;
    normal.y = 1.0f;
    normal.z = 0.0f;
    normal.w = 0.0f;
    inverse.setInverse(input.world);
    hkVector4 up;
    up.setRotatedDir(inverse.rotation,upWS);
    out.hit = true;
    const float originalHeight = input.original.translation.dot3(upMS);
    pose->bone(ankle);
    hkQsTransform foot;
    foot = pose->bone(ankle);
    hkVector4 source;
    source = foot.translation;
    hkVector4 sourceWS;
    sourceWS.setTransformedPos(input.world,source);

    hkBool active = bool(input.enabled);
    struct Contact { hkVector4 surface,contact,target; } data;
    hkVector4& surface = data.surface;
    hkVector4& contact = data.contact;
    hkVector4& target = data.target;
    float actual, smooth;
    if (active) {
        hkVector4 toeMS, toeWS;
        toeMS.setTransformedPos(foot,toe);
        toeWS.setTransformedPos(input.world,toeMS);
        hkBool hit = cast(input.raycast,sourceWS,toeWS,contact,surface);
        if (!hit) active = false;
    }
    if (!active) {
        out.hit = false;
        surface = previousNormal;
        target.setAddMul(source,offset,up);
        actual = sourceWS.dot3(upWS) + offset - originalHeight;
        smooth = actual;
        out.error = 0.0f;
    } else {
        out.hit = true;
        actual = contact.dot3(upWS);
        out.error = actual - (input.world.translation.dot3(upWS) + ground);
        surface.w = 0.0f;
        contact.addMul4(-actual,upWS);

        float gain = 1.0f - (originalHeight - footPlanted) / (footRaised - footPlanted);
        if (gain < input.raised) gain = input.raised;
        if (gain > input.planted) gain = input.planted;
        if (weight == 0.0f) {
            smooth = actual;
        } else {
            float speed = previousHeight > actual ? input.descending : input.ascending;
            speed *= gain;
            smooth = previousHeight + speed * (actual - previousHeight);
        }
        contact.addMul4(smooth,upWS);
        target.setTransformedPos(inverse,contact);
        const float upper = maxHeight;
        target.addMul4(originalHeight - ground,up);
        float h = target.dot3(upMS);
        if (h > upper) {
            float d = upper - h;
            target.addMul4(d,upMS);
            out.error = d;
        } else if (h < minHeight) {
            float d = minHeight - h;
            target.addMul4(d,upMS);
            out.error = d;
        } else {
            out.error = 0.0f;
        }
        hkVector4 delta;
        delta.setSub(target,source);
        offset = delta.dot3(upMS);
    }
    enabled = active;
    previousNormal = normal;
    previousHeight = smoothedHeight;
    normal = surface;
    height = actual;
    smoothedHeight = smooth;
    goal = target;
}
