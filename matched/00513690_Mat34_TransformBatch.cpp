// STATUS: MATCH
// DOES: [Animation] Works out the final bone matrices for drawing from the places of the joints.
// NAME: Skeleton_BuildSkinMatrices
#include <xmmintrin.h>

struct Mat3x4 { float m[4][3]; };

__forceinline void Multiply(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent)
{
    out.m[0][0] = local.m[0][0] * parent.m[0][0] + local.m[0][1] * parent.m[1][0] + local.m[0][2] * parent.m[2][0];
    out.m[1][0] = local.m[1][0] * parent.m[0][0] + local.m[1][1] * parent.m[1][0] + local.m[1][2] * parent.m[2][0];
    out.m[2][0] = local.m[2][0] * parent.m[0][0] + local.m[2][1] * parent.m[1][0] + local.m[2][2] * parent.m[2][0];
    out.m[3][0] = local.m[3][0] * parent.m[0][0] + local.m[3][1] * parent.m[1][0] + local.m[3][2] * parent.m[2][0] + parent.m[3][0];

    out.m[0][1] = local.m[0][0] * parent.m[0][1] + local.m[0][1] * parent.m[1][1] + local.m[0][2] * parent.m[2][1];
    out.m[1][1] = local.m[1][0] * parent.m[0][1] + local.m[1][1] * parent.m[1][1] + local.m[1][2] * parent.m[2][1];
    out.m[2][1] = local.m[2][0] * parent.m[0][1] + local.m[2][1] * parent.m[1][1] + local.m[2][2] * parent.m[2][1];
    out.m[3][1] = local.m[3][0] * parent.m[0][1] + local.m[3][1] * parent.m[1][1] + local.m[3][2] * parent.m[2][1] + parent.m[3][1];

    out.m[0][2] = local.m[0][0] * parent.m[0][2] + local.m[0][1] * parent.m[1][2] + local.m[0][2] * parent.m[2][2];
    out.m[1][2] = local.m[1][0] * parent.m[0][2] + local.m[1][1] * parent.m[1][2] + local.m[1][2] * parent.m[2][2];
    out.m[2][2] = local.m[2][0] * parent.m[0][2] + local.m[2][1] * parent.m[1][2] + local.m[2][2] * parent.m[2][2];
    out.m[3][2] = local.m[3][0] * parent.m[0][2] + local.m[3][1] * parent.m[1][2] + local.m[3][2] * parent.m[2][2] + parent.m[3][2];
}

struct Skeleton {
    char pad0[0x240];
    const Mat3x4* transforms;
    int transformCount;
    const Mat3x4** parents;
    void Mat34_TransformBatch(Mat3x4* output, int outputBytes, int count);
};

// FUNCTION: 00513690
void Skeleton::Mat34_TransformBatch(Mat3x4* output, int outputBytes, int count)
{
    const Mat3x4* source = transforms;
    const Mat3x4** current = parents;
    const char* dst = (const char*)output;
    const char* src = (const char*)source;
    const char* dstEnd = dst + outputBytes;
    const char* srcEnd = src + transformCount * sizeof(Mat3x4);
    _mm_prefetch(dst, _MM_HINT_T0);
    dst += 128;
    if (dst < dstEnd) {
        _mm_prefetch(dst, _MM_HINT_T0);
        dst += 128;
    }
    _mm_prefetch(src, _MM_HINT_T0);
    src += 128;
    if (src < srcEnd) {
        _mm_prefetch(src, _MM_HINT_T0);
        src += 128;
    }
    for (int i = 0; i < count; ++i) {
        if (dst < dstEnd) {
            _mm_prefetch(dst, _MM_HINT_T0);
            dst += 128;
        }
        if (src < srcEnd) {
            _mm_prefetch(src, _MM_HINT_T0);
            src += 128;
        }
        Multiply(*output, *source, **current);

        ++source;
        ++current;
        ++output;
    }
}
