// STATUS: 21.9% Animation channels. Matching frame, different scalar spills and SSE2 order in both matrix products (2768 vs 2781 bytes).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <math.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);         // 004665d0
extern void* g_heap;
extern const float g_zero, g_one;

struct Vec3 {
    float x, y, z;
};
struct __declspec(align(16)) Matrix {
    float m[3][3];
    Vec3 offset;
    void SetFromEuler(const Vec3&);                            // 004f11a0
    void CopyFrom(const Matrix&);                              // 00401352
    void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    void Identity() {
        float z = g_zero, o = g_one;
        m[0][0]=o; m[0][1]=z; m[0][2]=z;
        m[1][0]=z; m[1][1]=o; m[1][2]=z;
        m[2][0]=z; m[2][1]=z; m[2][2]=o;
        offset.x=z; offset.y=z; offset.z=z;
    }
    __forceinline void Multiply(const Matrix& b, Matrix& out) {
        float& base = m[0][0];
        float& py = m[0][1];
        float& pz = m[0][2];
        float* right = m[1];
        float* front = m[2];
        Vec3& translation = offset;

        out.m[0][0] = base * b.m[0][0] + py * b.m[1][0] + pz * b.m[2][0];
        out.m[1][0] = right[0] * b.m[0][0] + right[1] * b.m[1][0] + right[2] * b.m[2][0];
        out.m[2][0] = front[0] * b.m[0][0] + front[1] * b.m[1][0] + front[2] * b.m[2][0];
        out.offset.x = translation.x * b.m[0][0] + translation.y * b.m[1][0] + translation.z * b.m[2][0] + b.offset.x;

        out.m[0][1] = base * b.m[0][1] + py * b.m[1][1] + pz * b.m[2][1];
        out.m[1][1] = right[0] * b.m[0][1] + right[1] * b.m[1][1] + right[2] * b.m[2][1];
        out.m[2][1] = front[0] * b.m[0][1] + front[1] * b.m[1][1] + front[2] * b.m[2][1];
        out.offset.y = translation.x * b.m[0][1] + translation.y * b.m[1][1] + translation.z * b.m[2][1] + b.offset.y;

        out.m[0][2] = base * b.m[0][2] + py * b.m[1][2] + pz * b.m[2][2];
        out.m[1][2] = right[0] * b.m[0][2] + right[1] * b.m[1][2] + right[2] * b.m[2][2];
        out.m[2][2] = front[0] * b.m[0][2] + front[1] * b.m[1][2] + front[2] * b.m[2][2];
        out.offset.z = translation.x * b.m[0][2] + translation.y * b.m[1][2] + translation.z * b.m[2][2] + b.offset.z;
        base = out.m[0][0];
        py = out.m[0][1];
        pz = out.m[0][2];
        right[0] = out.m[1][0];
        right[1] = out.m[1][1];
        right[2] = out.m[1][2];
        front[0] = out.m[2][0];
        front[1] = out.m[2][1];
        front[2] = out.m[2][2];
        translation.x = out.offset.x;
        translation.y = out.offset.y;
        translation.z = out.offset.z;
    }
};
struct State {
    int index;
    float f4;
    int pad8[2];
    float f10;
    int rest[11];
};
extern bool g_blending, g_hasPose;
extern float g_factorA, g_factorB;
extern Matrix* g_pose;

struct AnimCurvePlayer {
    char pad[0x98];
    float f98;
    char pad9c[0xcc-0x9c];
    float fcc;
    bool Calc(State*, float, float, float*, float*);          // 006bbad0
    bool ComputeDelta(float, Matrix*);                        // 006bc8e0
    bool Apply(State*, float, float, Vec3*, Vec3*, Vec3*, Vec3*);  // 006bc000
    bool Update(float dt, float time, float weight);
};

// FUNCTION: 006bcc00
bool AnimCurvePlayer::Update(float dt, float time, float weight)
{
    if (!g_pose) {
        Matrix* p = new Matrix;
        p->Identity();
        g_pose = p;
    }
    g_pose->Identity();
    struct ChannelState {
        float second, first;
        Vec3 rot, rotFreq, posFreq;
        State input;
    } channels;
    State& state = channels.input;
    state.f10 = fcc;
    state.f4 = f98;
    volatile bool finished = true;
    float& first = channels.first;
    float& second = channels.second;
    first = 0.0f;
    second = 0.0f;
    if (Calc(&state, time, weight, &first, &second)) {
        finished = false;
        if (weight != 0.0f) {
            g_factorA = first;
            g_factorB = second;
            g_blending = true;
        } else {
            g_blending = false;
        }
    }
    Matrix delta, temp;
    if (ComputeDelta(dt, &delta)) {
        finished = false;
        g_hasPose = true;
        g_pose->Multiply(delta, temp);
    }
    Vec3& pos = temp.offset;
    Vec3& rot = channels.rot;
    Vec3& posFreq = channels.posFreq;
    Vec3& rotFreq = channels.rotFreq;
    if (Apply(&state, time, weight, &pos, &rot, &posFreq, &rotFreq)) {
        finished = false;
        if (weight != 0.0f) {
            g_hasPose = true;
            const float tau = 6.2831855f;
            pos.x *= sinf(posFreq.x * time * tau);
            pos.y *= sinf(posFreq.y * time * tau);
            pos.z *= sinf(posFreq.z * time * tau);
            rot.x *= sinf(rotFreq.x * time * tau);
            rot.y *= sinf(rotFreq.y * time * tau);
            rot.z *= sinf(rotFreq.z * time * tau);
            Matrix& b = temp;
            b.SetFromEuler(rot);

            const Matrix& a = *g_pose;
            Matrix& out = delta;
            out.m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0] + a.m[0][2] * b.m[2][0];
            out.m[1][0] = a.m[1][1] * b.m[1][0] + a.m[1][0] * b.m[0][0] + a.m[1][2] * b.m[2][0];
            out.m[2][0] = a.m[2][1] * b.m[1][0] + a.m[2][0] * b.m[0][0] + a.m[2][2] * b.m[2][0];
            out.offset.x = a.offset.y * b.m[1][0] + a.offset.x * b.m[0][0] + a.offset.z * b.m[2][0] + b.offset.x;

            out.m[0][1] = a.m[0][0] * b.m[0][1] + a.m[0][1] * b.m[1][1] + a.m[0][2] * b.m[2][1];
            out.m[1][1] = a.m[1][1] * b.m[1][1] + a.m[1][0] * b.m[0][1] + a.m[1][2] * b.m[2][1];
            out.m[2][1] = a.m[2][1] * b.m[1][1] + a.m[2][0] * b.m[0][1] + a.m[2][2] * b.m[2][1];
            out.offset.y = a.offset.y * b.m[1][1] + a.offset.x * b.m[0][1] + a.offset.z * b.m[2][1] + b.offset.y;

            out.m[0][2] = a.m[0][0] * b.m[0][2] + a.m[0][1] * b.m[1][2] + a.m[0][2] * b.m[2][2];
            out.m[1][2] = a.m[1][1] * b.m[1][2] + a.m[1][0] * b.m[0][2] + a.m[1][2] * b.m[2][2];
            out.m[2][2] = a.m[2][1] * b.m[1][2] + a.m[2][0] * b.m[0][2] + a.m[2][2] * b.m[2][2];
            out.offset.z = a.offset.y * b.m[1][2] + a.offset.x * b.m[0][2] + a.offset.z * b.m[2][2] + b.offset.z;
            g_pose->CopyFrom(out);
        }
    }
    return !finished;
}
