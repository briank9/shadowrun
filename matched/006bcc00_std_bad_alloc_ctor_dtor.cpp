// STATUS: MATCH
// Per-frame update of an animated (camera shake style) offset: blend factors from two curves, a tracked delta pose
// multiplied into the global pose, then a sine-modulated position/angle offset multiplied in as a second matrix.
// The bodies of all five callees are visible, as in the original: none of them keeps a pointer to its arguments.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Per-frame update of a shock that keeps vibration and shaken camera place in shared values instead of handing them to a player.
// NAME: PixelStorm::Feedback::UpdateCameraPose
#include <new>
#include <math.h>
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);         // 004665d0
extern void* g_heap;
extern const float g_zero;                                     // 00f1b18c
extern const float g_one;                                      // 00f1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void Scale(float s) { x = s * x; y = s * y; z = s * z; }
    bool WithinTolerance(const Vec3& o, const Vec3& tol) const;    // 006bab30
    Vec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Matrix {
    Vec3 r[4];
    Matrix() {}
    void SetFromEuler(const Vec3&);                            // 004f11a0
    void CopyFrom(const Matrix&);                              // 00401352 -> 00402910
    const float& At(int i, int j) const { return (&r[i].x)[j]; }
    void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    void Identity() {
        float z = g_zero, o = g_one;
        r[0].x=o; r[0].y=z; r[0].z=z;
        r[1].x=z; r[1].y=o; r[1].z=z;
        r[2].x=z; r[2].y=z; r[2].z=o;
        r[3].x=z; r[3].y=z; r[3].z=z;
    }
    void Premul(const Matrix& b) {
        Matrix t;
        t.r[0].x = r[0].x * b.At(0, 0) + r[0].y * b.At(1, 0) + r[0].z * b.At(2, 0);
        t.r[1].x = r[1].x * b.At(0, 0) + r[1].y * b.At(1, 0) + r[1].z * b.At(2, 0);
        t.r[2].x = r[2].x * b.At(0, 0) + r[2].y * b.At(1, 0) + r[2].z * b.At(2, 0);
        t.r[3].x = r[3].x * b.At(0, 0) + r[3].y * b.At(1, 0) + r[3].z * b.At(2, 0) + b.r[3].x;
        const float x1 = b.r[0].y;
        const float y1 = b.r[1].y;
        const float z1 = b.r[2].y;
        t.r[0].y = r[0].x * x1 + r[0].y * y1 + r[0].z * z1;
        t.r[1].y = r[1].x * x1 + r[1].y * y1 + r[1].z * z1;
        t.r[2].y = r[2].x * x1 + r[2].y * y1 + r[2].z * z1;
        t.r[3].y = r[3].x * x1 + r[3].y * y1 + r[3].z * z1 + b.r[3].y;
        const float x2 = b.r[0].z;
        const float y2 = b.r[1].z;
        const float z2 = b.r[2].z;
        t.r[0].z = r[0].x * x2 + r[0].y * y2 + r[0].z * z2;
        t.r[1].z = r[1].x * x2 + r[1].y * y2 + r[1].z * z2;
        t.r[2].z = r[2].x * x2 + r[2].y * y2 + r[2].z * z2;
        t.r[3].z = r[3].x * x2 + r[3].y * y2 + r[3].z * z2 + b.r[3].z;
        r[0] = t.r[0];
        r[1] = t.r[1];
        r[2] = t.r[2];
        r[3] = t.r[3];
    }
    void Mul(const Matrix& a, const Matrix& b) {
        r[0].x = a.r[0].x * b.At(0, 0) + a.r[0].y * b.At(1, 0) + a.r[0].z * b.At(2, 0);
        r[1].x = a.r[1].x * b.At(0, 0) + a.r[1].y * b.At(1, 0) + a.r[1].z * b.At(2, 0);
        r[2].x = a.r[2].x * b.At(0, 0) + a.r[2].y * b.At(1, 0) + a.r[2].z * b.At(2, 0);
        r[3].x = a.r[3].x * b.At(0, 0) + a.r[3].y * b.At(1, 0) + a.r[3].z * b.At(2, 0) + b.r[3].x;
        r[0].y = a.r[0].x * b.r[0].y + a.r[0].y * b.r[1].y + a.r[0].z * b.r[2].y;
        r[1].y = a.r[1].x * b.r[0].y + a.r[1].y * b.r[1].y + a.r[1].z * b.r[2].y;
        r[2].y = a.r[2].x * b.r[0].y + a.r[2].y * b.r[1].y + a.r[2].z * b.r[2].y;
        r[3].y = a.r[3].x * b.r[0].y + a.r[3].y * b.r[1].y + a.r[3].z * b.r[2].y + b.r[3].y;
        r[0].z = a.r[0].x * b.r[0].z + a.r[0].y * b.r[1].z + a.r[0].z * b.r[2].z;
        r[1].z = a.r[1].x * b.r[0].z + a.r[1].y * b.r[1].z + a.r[1].z * b.r[2].z;
        r[2].z = a.r[2].x * b.r[0].z + a.r[2].y * b.r[1].z + a.r[2].z * b.r[2].z;
        r[3].z = a.r[3].x * b.r[0].z + a.r[3].y * b.r[1].z + a.r[3].z * b.r[2].z + b.r[3].z;
    }

};
struct State {                                                 // curve input
    float t, y, value;
    int padC;
    float f10;
    int rest[11];
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(const State&);                          // +0x2c
};
struct CurveSet {                                              // position, angles and their frequencies
    char pad0[0x40];
    Curve* c[12];
};
struct Tracker { void Track(Vec3* out, float t, const Vec3* ref, float eps); };    // 004a0bd0
struct Rotator { void Interp(Vec3* out, float t, const Vec3* ref, float eps); };   // 0049fc30
struct TrackHandle { unsigned h; Tracker* Get(); };            // 006bb290
struct RotHandle { unsigned h; Rotator* Get(); };              // 006bb2e0
struct PoseSrc {
    char pad0[0xc];
    TrackHandle track;
    RotHandle rot;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                            // 011e8cf0
template <class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
        void* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry entry;
        entry.obj = obj;
        unsigned value = h;
        entry.tag = tag;
        unsigned __int64 a = entry.tag;
        unsigned __int64 b = value;
        return a == b ? (T*)entry.obj : 0;
    }
};
float Wrap_GetScaledValue();                                   // 004662a0
void* Singleton_GetGlobalTable();                              // 004a0620
void* Static_GetInitBlock();                                   // 0049f800
const Matrix& Matrix_Identity();                               // 005451f0
extern const float g_curveEps;                                 // 00f1b174
extern const float g_trackEps;                                 // 00f1d624
extern const float g_tol;                                      // 00f1b200

inline float Clamp01(float v) {
    if (v < 0.0f)
        return 0.0f;
    if (v > 1.0f)
        return 1.0f;
    return v;
}
inline const Vec3& ZeroA() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& ZeroB() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
extern bool g_blending, g_hasPose;
extern float g_factorA, g_factorB;
extern Matrix* g_pose;
struct AnimCurvePlayer {
    char pad0[0x32];
    bool scaled;
    char pad33[0x3c - 0x33];
    float timeA, timeB, weightA, weightB;                      // +0x3c
    char pad4c[0x54 - 0x4c];
    float duration, gain;                                      // +0x54
    char pad5c[0x88 - 0x5c];
    float scale, factorY, factorX, factorZ;                    // +0x88
    float f98;
    float channel[12];                                         // +0x9c
    float fcc;
    Handle<CurveSet> blendCurves;                              // +0xd0
    Handle<CurveSet> shakeCurves;                              // +0xd4
    Handle<PoseSrc> pose;                                      // +0xd8
    bool Calc(State&, float, float, float&, float&);          // 006bbad0
    bool ComputeDelta(float, Matrix*);                        // 006bc8e0
    bool Apply(State&, float, float, Vec3*, Vec3*, Vec3*, Vec3*);  // 006bc000
    bool Update(float dt, float time, float weight);
};
inline void Matrix::SetFromEuler(const Vec3& a) {
    float sx = sinf(a.x);
    float cx = cosf(a.x);
    float sy = sinf(a.y);
    float cy = cosf(a.y);
    float sz = sinf(a.z);
    float cz = cosf(a.z);
    r[2].x = sy * cx;
    r[0].y = sz * cx;
    r[0].x = cz * cy + sz * (sy * sx);
    r[1].y = cx * cz;
    r[1].x = cz * (sy * sx) - sz * cy;
    r[2].y = -sx;
    r[0].z = sz * (cy * sx) - cz * sy;
    r[1].z = sz * sy + cz * (cy * sx);
    r[2].z = cy * cx;
}
inline void Matrix::CopyFrom(const Matrix& o) {
    r[0] = o.r[0];
    r[1] = o.r[1];
    r[2] = o.r[2];
    r[3] = o.r[3];
}
inline bool AnimCurvePlayer::ComputeDelta(float t, Matrix* out) {
    PoseSrc* src = pose.Get();
    if (!src)
        return false;
    bool same = false;
    Vec3 pos = ZeroA();
    Vec3 trans;
    Tracker* tr = src->track.Get();
    tr->Track(&trans, t, &pos, g_trackEps);
    Vec3 ang0 = ZeroB();
    Vec3 ang;
    Rotator* ro = src->rot.Get();
    ro->Interp(&ang, t, &ang0, g_trackEps);
    Vec3 tol(g_tol, g_tol, g_tol);
    if (fabsf(trans.x - pos.x) <= g_tol && fabsf(trans.y - pos.y) <= g_tol &&
        fabsf(trans.z - pos.z) <= g_tol && ang.WithinTolerance(ang0, tol)) {
        same = true;
        out->CopyFrom(Matrix_Identity());
    } else {
        Matrix m;
        m.SetFromEuler(ang);
        out->r[0] = m.r[0];
        out->r[1] = m.r[1];
        out->r[2] = m.r[2];
        out->r[3] = trans;
    }
    return !same;
}
inline bool AnimCurvePlayer::Apply(State& st, float time, float amount, Vec3* o1, Vec3* o2, Vec3* o3, Vec3* o4) {
    CurveSet* cs = shakeCurves.Get();
    if (!cs)
        return false;
    bool finished = true;
    if (!(fabsf(duration) <= g_curveEps)) {
        float t = time / duration;
        if (t <= 1.0f) {
            finished = false;
            if (amount != 0.0f) {
                st.t = t;
                Vec3 offset;
                Singleton_GetGlobalTable();
                st.y = channel[0];
                st.value = Wrap_GetScaledValue();
                offset.x = cs->c[0]->Eval(st);
                st.y = channel[1];
                st.value = Wrap_GetScaledValue();
                offset.y = cs->c[1]->Eval(st);
                st.y = channel[2];
                st.value = Wrap_GetScaledValue();
                offset.z = cs->c[2]->Eval(st);
                Vec3 angles;
                Static_GetInitBlock();
                st.y = channel[3];
                st.value = Wrap_GetScaledValue();
                angles.x = cs->c[3]->Eval(st);
                st.y = channel[4];
                st.value = Wrap_GetScaledValue();
                angles.y = cs->c[4]->Eval(st);
                st.y = channel[5];
                st.value = Wrap_GetScaledValue();
                angles.z = cs->c[5]->Eval(st);
                offset.Scale(scale * gain * amount);
                angles.Scale(gain * amount * 0.017453292f);
                if (scaled) {
                    offset.z = factorZ * offset.z;
                    angles.y = factorY * angles.y;
                    angles.x = -factorX * angles.x;
                }
                st.y = channel[6];
                st.value = Wrap_GetScaledValue();
                o3->x = cs->c[6]->Eval(st);
                st.y = channel[7];
                st.value = Wrap_GetScaledValue();
                o3->y = cs->c[7]->Eval(st);
                st.y = channel[8];
                st.value = Wrap_GetScaledValue();
                o3->z = cs->c[8]->Eval(st);
                st.y = channel[9];
                st.value = Wrap_GetScaledValue();
                o4->x = cs->c[9]->Eval(st);
                st.y = channel[10];
                st.value = Wrap_GetScaledValue();
                o4->y = cs->c[10]->Eval(st);
                st.y = channel[11];
                st.value = Wrap_GetScaledValue();
                o4->z = cs->c[11]->Eval(st);
                *o2 = angles;
                *o1 = offset;
            }
        }
    }
    return !finished;
}
inline bool AnimCurvePlayer::Calc(State& input, float time, float amount, float& a, float& b) {
    CurveSet* obj = blendCurves.Get();
    if (!obj)
        return false;
    bool finished = true;
    if (!(fabsf(timeA) <= g_curveEps)) {
        float t = (float)((double)time / timeA);
        if (t <= 1.0f) {
            finished = false;
            if (amount != 0.0f) {
                input.t = t;
                input.value = Wrap_GetScaledValue();
                a = obj->c[0]->Eval(input);
                a = (float)((double)scale * weightA * amount * a);
                a = Clamp01(a);
            }
        }
    }
    if (!(fabsf(timeB) <= g_curveEps)) {
        float t = (float)((double)time / timeB);
        if (t <= 1.0f) {
            finished = false;
            if (amount != 0.0f) {
                input.t = t;
                input.value = Wrap_GetScaledValue();
                b = obj->c[1]->Eval(input);
                b = (float)((double)scale * weightB * amount * b);
                b = Clamp01(b);
            }
        }
    }
    return !finished;
}

// FUNCTION: 006bcc00
bool AnimCurvePlayer::Update(float dt, float time, float weight)
{
    if (!g_pose) {
        Matrix* p = new Matrix;
        p->Identity();
        g_pose = p;
    }
    g_pose->Identity();
    State state;
    state.f10 = fcc;
    state.y = f98;
    bool finished = true;
    float first = 0.0f, second = 0.0f;
    if (Calc(state, time, weight, first, second)) {
        finished = false;
        if (weight != 0.0f) {
            g_factorA = first;
            g_factorB = second;
            g_blending = true;
        } else {
            g_blending = false;
        }
    }
    Matrix delta;
    if (ComputeDelta(dt, &delta)) {
        finished = false;
        g_hasPose = true;
        g_pose->Premul(delta);
    }
    Vec3 pos, rot, posFreq, rotFreq;
    if (Apply(state, time, weight, &pos, &rot, &posFreq, &rotFreq)) {
        finished = false;
        if (weight != 0.0f) {
            g_hasPose = true;
            pos.x *= sinf(posFreq.x * time * 6.2831855f);
            pos.y *= sinf(posFreq.y * time * 6.2831855f);
            pos.z *= sinf(posFreq.z * time * 6.2831855f);
            rot.x *= sinf(rotFreq.x * time * 6.2831855f);
            rot.y *= sinf(rotFreq.y * time * 6.2831855f);
            rot.z *= sinf(rotFreq.z * time * 6.2831855f);
            Matrix shake;
            shake.SetFromEuler(rot);
            shake.r[3] = pos;
            Matrix& current = *g_pose;
            delta.Mul(current, shake);
            current.CopyFrom(delta);
        }
    }
    return !finished;
}
