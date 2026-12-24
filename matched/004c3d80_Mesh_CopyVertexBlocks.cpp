// STATUS: MATCH (real size 1468, TSV 1453)
// DOES: [Animation] Copies all bones and values of a pose into another one.
// NAME: Pose_Copy
#include <xmmintrin.h>

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};

struct __declspec(align(16)) Vertex {
    Vec4 first, second;
    unsigned a, b, c, d, e, f;
};

struct Mesh {
    char pad0[12];
    int countA, countB, countC, countD;
    int field1c;
    int vertexCount;
    char* buffer;
    int field28;
    int offsetA, offsetB, offsetC, offsetD, vertexOffset;
};

// FUNCTION: 004c3d80
void Mesh_CopyVertexBlocks(Mesh* dst, const Mesh* src)
{
    const Vec4* sA = (Vec4*)(src->buffer + src->offsetA);
    const Vec4* sB = (Vec4*)(src->buffer + src->offsetB);
    const Vec4* sC = (Vec4*)(src->buffer + src->offsetC);
    const float* sD = (float*)(src->buffer + src->offsetD);
    const Vertex* sV = (Vertex*)(src->buffer + src->vertexOffset);

    Vec4* dA = (Vec4*)(dst->buffer + dst->offsetA);
    Vec4* dB = (Vec4*)(dst->buffer + dst->offsetB);
    Vec4* dC = (Vec4*)(dst->buffer + dst->offsetC);
    float* dD = (float*)(dst->buffer + dst->offsetD);
    Vertex* dV = (Vertex*)(dst->buffer + dst->vertexOffset);

    // The first four streams are padded to whole 128-byte blocks.
    _mm_prefetch((const char*)sA, _MM_HINT_T0);
    _mm_prefetch((const char*)dA, _MM_HINT_T0);
    for (int i = 0; i < src->countA; i += 8) {
        _mm_prefetch((const char*)(dA + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(sA + i + 8), _MM_HINT_T0);
        for (int j = 0; j < 8; ++j)
            dA[i + j] = sA[i + j];
    }

    for (int i = 0; i < src->countB; i += 8) {
        _mm_prefetch((const char*)(dB + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(sB + i + 8), _MM_HINT_T0);
        for (int j = 1; j < 9; j += 4) {
            dB[i + j - 1] = sB[i + j - 1];
            dB[i + j] = sB[i + j];
            dB[i + j + 1] = sB[i + j + 1];
            dB[i + j + 2] = sB[i + j + 2];
        }
    }

    for (int i = 0; i < src->countC; i += 8) {
        _mm_prefetch((const char*)(dC + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(sC + i + 8), _MM_HINT_T0);
        for (int j = 1; j < 9; j += 4) {
            dC[i + j - 1] = Vec4(sC[i + j - 1]);
            dC[i + j] = Vec4(sC[i + j]);
            dC[i + j + 1] = Vec4(sC[i + j + 1]);
            dC[i + j + 2] = Vec4(sC[i + j + 2]);
        }
    }

    for (int i = 0; i < src->countD; i += 32) {
        _mm_prefetch((const char*)(dD + i + 32), _MM_HINT_T0);
        _mm_prefetch((const char*)(sD + i + 32), _MM_HINT_T0);
        for (int j = 3; j < 35; j += 4) {
            int k = i + j;
            dD[k - 3] = sD[k - 3];
            dD[k - 2] = sD[k - 2];
            dD[k - 1] = sD[k - 1];
            dD[k] = sD[k];
        }
    }

    // Vertex storage has a separate tail loop.
    dst->vertexCount = src->vertexCount;
    int i;
    for (i = 0; i < src->vertexCount - 2; i += 2) {
        _mm_prefetch((const char*)(dV + i + 2), _MM_HINT_T0);
        _mm_prefetch((const char*)(sV + i + 2), _MM_HINT_T0);
        dV[i + 0] = sV[i + 0];
        dV[i + 1] = sV[i + 1];
    }

    for (; i < src->vertexCount; ++i)
        dV[i] = sV[i];
}
