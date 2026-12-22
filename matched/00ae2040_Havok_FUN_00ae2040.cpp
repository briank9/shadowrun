// STATUS: 99.4% (725/725B) setCross1 nz second term (a.y*b.x) and setCross2 ny second term (a.x*b.z) fmul operand order still differ
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
struct hkVec4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setCross1(const hkVec4& a, const hkVec4& b) {
        
        float nx = a.y * (&b.x)[2] - b.y * a.z;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline void setCross2(const hkVec4& a, const hkVec4& b) {
        
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * (&b.x)[1] - b.x * a.y;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline void normalize3_1() {
        
        float len2 = x * x + y * y + z * z;
        float inv;
        if (len2 != 0.0f) { inv = 1.0f / (float)sqrt(len2); } else { inv = 0.0f; }
        
        float s = inv; x *= s; y *= s; z *= s; w *= s;
        
    }
    __forceinline float lsq2() const { const float& g = y; return x * x + y * y + z * z; }
    __forceinline void normalize3_2() {
        
        float len2 = lsq2();
        float inv;
        if (len2 != 0.0f) { inv = 1.0f / (float)sqrt(len2); } else { inv = 0.0f; }
        
        float s = inv; x *= s; y = s * y; J_(&z)[0] *= s; w = s * w;
        
    }
    __forceinline void normalize3_3() {
        const float& dN3S_0 = x;
        float len2 = x * x + y * y + z * z;
        float inv;
        if (len2 != 0.0f) { inv = 1.0f / (float)sqrt(len2); } else { inv = 0.0f; }
        
        float s = inv; x *= s; y *= s; z *= s; w *= s;
        
    }
    __forceinline void normalize3_4() {
        
        float len2 = x * x + y * y + z * z;
        float inv;
        if (len2 != 0.0f) { inv = 1.0f / (float)sqrt(len2); } else { inv = 0.0f; }
        
        float s = inv; x *= s; y *= s; z *= s; w *= s;
        const float& dN4E_0 = w; const float& dN4E_1 = y;
    }
};
struct Obj_00ae2040 {
    char pad0[0x20];
    hkVec4 v20; hkVec4 v30; hkVec4 v40; hkVec4 v50; hkVec4 v60; hkVec4 v70;
    void setFrames(const hkVec4& a, const hkVec4& b, const hkVec4& c, const hkVec4& d);
};
// FUNCTION: 00ae2040
void Obj_00ae2040::setFrames(const hkVec4& a, const hkVec4& b, const hkVec4& c, const hkVec4& d) {
    
    v20 = c;
    
    v20.normalize3_1();
     v50.w = v50.w;
    v30 = a;
    
    v30.normalize3_2();
    
    v40.setCross1(*J_(&v20), v30);
    
    v50 = d;
    
    v50.normalize3_3();
    
    v60 = b;
    
    v60.normalize3_4();
    const float& dP9_0 = b.y; const float& dP9_1 = v60.x; const float& dP9_2 = v40.z; const float& dP9_3 = v40.y; const float& dP9_4 = c.z; const float& dP9_5 = v50.y;
    v70.setCross2(v50, v60);
    v70.z = v70.z;
    
}
