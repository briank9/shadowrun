// STATUS: MATCH
// DOES: [Lights] Works out the colour and brightness of the surrounding light from one direction.
// NAME: SphericalHarmonics_Evaluate
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
struct Vec3 { float x,y,z; };
struct __declspec(align(16)) Vec4 {
    float x,y,z,w;
    Vec4() {}
    Vec4(const Vec3& n) : x(n.x), y(n.y), z(n.z), w(1) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4(float x, float y, float z, float w): x(x), y(y), z(z), w(w) {}
    static const Vec4& Origin() {
        static Vec4 v(0,0,0,1);
        return v;
    }
    float Dot(const Vec4& v) const {
        return x*v.x + y*v.y + z*v.z + w*v.w;
    }
};

// FUNCTION: 006fee80
Vec4 Color_ApplyMatrixAndLuma(const Vec4* m, const Vec3& n) {
    Vec4 out = Vec4::Origin();
    Vec3 color;
    Vec4 v(n);
    color.x = m[0].Dot(v);
    color.y = m[1].Dot(v);
    color.z = m[2].Dot(v);
    Vec4 q;
    VOL_(q.x) = v.x*v.y;  // volatile store through a forceinline ref helper (knobs vol); a plain *(volatile float*)& cast gives 57.8%
    q.y = v.y*v.z;
    q.z = v.z*v.z;
    q.w = v.x*v.z;
    color.x += m[3].Dot(q);
    color.y += m[4].Dot(q);
    color.z += m[5].Dot(q);
    float d = v.x*v.x - v.y*v.y;
    out.x = color.x + m[6].x*d;
    out.y = color.y + m[6].y*d;
    out.z = color.z + m[6].z*d;
    out.w = out.x*0.2125f + out.y*0.7154f + out.z*0.0721f;
    return out;
}
