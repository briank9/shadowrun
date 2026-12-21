// STATUS: 80.3% improved from 77.3%: knobs pins m[0][1]/m[0][2] in Build + colors before points + w-row order x,z,y; Build SSE2 register roles, cvtsd2ss/cvtpd2ps choice and spill slots still differ.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x, y, z;

    __forceinline Vec3 operator*(float scale) const { return Vec3(x*scale, y*scale, z*scale); }
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct Vertex {
    Vec3 position;
    union {
        unsigned color;
        struct { unsigned char blue,green,red,alpha; };
    };
    float u, v;
    __forceinline Vertex& operator=(const Vertex& o) {
        position = o.position;
        color = o.color;
        u = o.u;
        v = o.v;
        return *this;
    }
};
struct ColorSource {
    unsigned Sample(const float*);           // 0x6b6fd0
};
struct Channel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(const float*);
};
extern const float g_zero, g_one;            // 0xf1b18c, 0xf1b190
extern const Vec3** g_tubePoints;             // 0x1942140
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(g_one) {}
};
struct Mat43 {
    float m[4][3];
    float operator()(int i, int j) const { return m[i][j]; }
};
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }

    // Multiply a uniform scale by the supplied affine matrix.
    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        m[0][0] = r(0,0) * scale + r(1,0) * zero + r(2,0) * zero + r(3,0) * zero;
        m[1][0] = r(0,0) * zero + r(1,0) * scale + r(2,0) * zero + r(3,0) * zero;
        m[2][0] = r(0,0) * zero + r(1,0) * zero + r(2,0) * scale + r(3,0) * zero;
        m[3][0] = r(0,0) * zero + r(1,0) * zero + r(2,0) * zero + r(3,0) * one;
        { float& q = m[0][1]; q = r(0,1) * scale + r(1,1) * zero + r(2,1) * zero + r(3,1) * zero; }
        m[1][1] = r(0,1) * zero + r(1,1) * scale + r(2,1) * zero + r(3,1) * zero;
        m[2][1] = r(0,1) * zero + r(1,1) * zero + r(2,1) * scale + r(3,1) * zero;
        m[3][1] = r(0,1) * zero + r(1,1) * zero + r(2,1) * zero + r(3,1) * one;
        { float& q = m[0][2]; q = r(0,2) * scale + r(1,2) * zero + r(2,2) * zero + r(3,2) * zero; }
        m[1][2] = r(0,2) * zero + r(1,2) * scale + r(2,2) * zero + r(3,2) * zero;
        m[2][2] = r(0,2) * zero + r(1,2) * zero + r(2,2) * scale + r(3,2) * zero;
        m[3][2] = r(0,2) * zero + r(1,2) * zero + r(2,2) * zero + r(3,2) * one;
        m[0][3] = zero; m[1][3] = zero; m[2][3] = zero; m[3][3] = one;
    }

    // Cache the translation in double precision while projecting the first corner.
    template<bool first>
    __forceinline Vec3 Project(const Vec3& p, double& tx, double& ty, double& tz, double& tw) const {
        float px = p.x, py = p.y, pz = p.z;
        Vec4 q;
        if (first) tx = (*this)(3, 0);
        const double xx = (*this)(0, 0)*px;
        const double xy = (*this)(1, 0)*py;
        const double xz = (*this)(2, 0)*pz;
        q.x = xx + xy + xz + tx;

        if (first) ty = (*this)(3, 1);
        const double yx = (*this)(0, 1)*px;
        const double yy = (*this)(1, 1)*py;
        const double yz = (*this)(2, 1)*pz;
        q.y = yx + yy + yz + ty;

        if (first) tz = (*this)(3, 2);
        const double zx = (*this)(0, 2)*px;
        const double zy = (*this)(1, 2)*py;
        const double zz = (*this)(2, 2)*pz;
        q.z = zx + zy + zz + tz;

        if (first) tw = (*this)(3, 3);
        q.w = px*(*this)(0, 3) + pz*(*this)(2, 3) + py*(*this)(1, 3) + tw;
        float inv = g_one / q.w;
        return q * inv;
    }
};

namespace PixelStorm {
struct HexTubeRenderer {
    char pad0[0x68];
    ColorSource* source;
    char pad6c[0x24];
    Channel* uOrigin;
    Channel* vOrigin;
    Channel* uStep;
    Channel* vSpan;
    char padA0;
    bool clearAlpha, clearRGB;
    void vf14(const float*, float, unsigned short, unsigned, Vertex*&, const Mat43&);
};

// FUNCTION: 006cb9b0
void HexTubeRenderer::vf14(const float* uv, float radius, unsigned short ring,
                           unsigned last, Vertex*& cursor, const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 36;

    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    // Declaring corner 4 early puts the projected corners closer to the original stack layout.
    Vec4 c0 = points[0];
    Vec4 c4 = points[4];
    Vec4 c1 = points[1];
    Vec4 c2 = points[2];
    Vec4 c3 = points[3];
    Vec4 c5 = points[5];
    double tx, ty, tz, tw;


    if (ring > 0u) {
        c0 = t.Project<true>(c0, tx, ty, tz, tw);
        p[0].position = c0;
        c1 = t.Project<false>(c1, tx, ty, tz, tw);
        p[4].position = c1;
        c2 = t.Project<false>(c2, tx, ty, tz, tw);
        p[10].position = c2;
        c3 = t.Project<false>(c3, tx, ty, tz, tw);
        p[16].position = c3;
        c4 = t.Project<false>(c4, tx, ty, tz, tw);
        p[22].position = c4;
        c5 = t.Project<false>(c5, tx, ty, tz, tw);
        p[28].position = c5;

        p[0].color = colors->Sample(uv);
        p[4].color = p[0].color;
        p[10].color = p[0].color;
        p[16].color = p[0].color;
        p[22].color = p[0].color;
        p[28].color = p[0].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float du = uStep->Eval(uv);
        float dv = vSpan->Eval(uv);
        u += ring * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + (1.0f / 6.0f) * dv;
        p[10].u = u;
        p[10].v = v + (2.0f / 6.0f) * dv;
        p[16].u = u;
        p[16].v = v + (3.0f / 6.0f) * dv;
        // The original writes the last UV pair to 22 and leaves 28 unchanged.
        p[22].u = u;
        p[22].v = v + (5.0f / 6.0f) * dv;

        // Duplicate the corner vertices for the two triangles on each face.
        p[34] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        p[29] = p[24] = p[22];
        p[35] = p[30] = p[28];
        if (ring != last) {
            q[33] = q[32] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
            q[25] = q[21] = q[20] = p[22];
            q[31] = q[27] = q[26] = p[28];
        }
    } else {
        c0 = t.Project<true>(c0, tx, ty, tz, tw);
        q[1].position = c0;
        c1 = t.Project<false>(c1, tx, ty, tz, tw);
        q[2].position = c1;
        c2 = t.Project<false>(c2, tx, ty, tz, tw);
        q[8].position = c2;
        c3 = t.Project<false>(c3, tx, ty, tz, tw);
        q[14].position = c3;
        c4 = t.Project<false>(c4, tx, ty, tz, tw);
        q[20].position = c4;
        c5 = t.Project<false>(c5, tx, ty, tz, tw);
        q[26].position = c5;

        q[1].color = colors->Sample(uv);
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        q[26].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float dv = vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + (1.0f / 6.0f) * dv;
        q[8].u = u;
        q[8].v = v + (2.0f / 6.0f) * dv;
        q[14].u = u;
        q[14].v = v + (3.0f / 6.0f) * dv;
        q[20].u = u;
        q[20].v = v + (4.0f / 6.0f) * dv;
        q[26].u = u;
        q[26].v = v + (5.0f / 6.0f) * dv;
        q[33] = q[32] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
        q[25] = q[21] = q[20];
        q[31] = q[27] = q[26];
    }
    cursor += 36;
}
}
