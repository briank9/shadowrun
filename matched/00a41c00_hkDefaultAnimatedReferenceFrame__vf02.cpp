// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Animation] Samples the extracted motion of an animation at a given time: moves along the stored positions and turns around the up axis.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setAll(hkReal s) { x = s; y = s; z = s; w = s; }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal t) {
        hkReal s = 1.0f - t;
        x = t * v1.x + s * v0.x;
        y = t * v1.y + s * v0.y;
        z = t * v1.z + s * v0.z;
        w = t * v1.w + s * v0.w;
    }
};
struct hkQuaternion {
    hkVector4 m_vec;
    void setAxisAngle(const hkVector4& axis, hkReal angle);       // 0x00b3d450
};
struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
};
struct hkVector4Array {
    hkVector4* m_data;
    int m_size;
    int m_capacityAndFlags;
    const hkVector4& operator[](int i) const { return m_data[i]; }
    int getSize() const { return m_size; }
};
struct hkDefaultAnimatedReferenceFrame {
    char pad_0[0x10];
    hkVector4 m_up;
    char pad_20[0x10];
    hkReal m_duration;
    hkVector4Array m_referenceFrameSamples;
    void getReferenceFrame(hkReal time, hkQsTransform& motionOut) const;
};

// FUNCTION: 00a41c00
void hkDefaultAnimatedReferenceFrame::getReferenceFrame(hkReal time, hkQsTransform& motionOut) const {
    const hkReal frameDuration = m_duration / (m_referenceFrameSamples.getSize() - 1);
    hkVector4 out;
    if (time >= m_duration) {
        out = m_referenceFrameSamples[m_referenceFrameSamples.getSize() - 1];
    } else if (time < 0.0f) {
        out = m_referenceFrameSamples[0];
    } else {
        int index = (int)(time / frameDuration);
        hkReal t = time / frameDuration - index;
        hkVector4 a = m_referenceFrameSamples[index];
        hkVector4 b = m_referenceFrameSamples[index + 1];
        out.setInterpolate4(a, b, t);
    }
    motionOut.m_translation = out;
    motionOut.m_rotation.setAxisAngle(m_up, out.w);
    motionOut.m_scale.setAll(1.0f);
}
