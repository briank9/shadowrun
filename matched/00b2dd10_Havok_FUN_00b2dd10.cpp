// STATUS: PARTIAL 8.3% (NOFILE written from disassembly; triple loop edge-normalize + cross/dot check + Array_CompactZeroW16)
// FUNCTION: 00b2dd10
// FLAGS: /O2 /Ob1 /Gy /GS-
#include <math.h>

struct hkVec4 {
    float x, y, z, w;
};

struct hkVec4Array {
    hkVec4* data;
    int size;
};

extern "C" void __cdecl Array_CompactZeroW16(hkVec4Array* arr);

static inline float vecLenSq(const hkVec4& v) {
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static inline void normalizeSafe(hkVec4& v) {
    float lenSq = vecLenSq(v);
    float inv = (lenSq == 0.0f) ? 0.0f : (1.0f / sqrtf(lenSq));
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
}

void __cdecl FUN_00b2dd10(hkVec4Array* arr, float eps) {
    for (int i = 0; i < arr->size; ++i) {
        arr->data[i].w = 0.0f;
    }

    for (int i = 0; i < arr->size; ++i) {
        for (int j = i + 1; j < arr->size; ++j) {
            for (int k = j + 1; k < arr->size; ++k) {
                hkVec4* d = arr->data;
                if (d[i].w != 1.0f && d[j].w != 1.0f && d[k].w != 1.0f) {
                    hkVec4 e0 = { d[i].x - d[j].x, d[i].y - d[j].y, d[i].z - d[j].z, 0.0f };
                    normalizeSafe(e0);
                    hkVec4 ne0 = { -e0.x, -e0.y, -e0.z, 0.0f };

                    hkVec4 e1 = { d[i].x - d[k].x, d[i].y - d[k].y, d[i].z - d[k].z, 0.0f };
                    normalizeSafe(e1);
                    hkVec4 ne1 = { -e1.x, -e1.y, -e1.z, 0.0f };

                    hkVec4 e2 = { d[k].x - d[j].x, d[k].y - d[j].y, d[k].z - d[j].z, 0.0f };
                    normalizeSafe(e2);
                    hkVec4 ne2 = { -e2.x, -e2.y, -e2.z, 0.0f };

                    hkVec4 c0 = { e0.y * e1.z - e0.z * e1.y, e0.z * e1.x - e0.x * e1.z, e0.x * e1.y - e0.y * e1.x, 0.0f };
                    if (vecLenSq(c0) < eps && (e0.x * e1.x + e0.y * e1.y + e0.z * e1.z) < 0.0f) {
                        d[i].w = 1.0f;
                    } else {
                        hkVec4 c1 = { ne1.y * e2.z - ne1.z * e2.y, ne1.z * e2.x - ne1.x * e2.z, ne1.x * e2.y - ne1.y * e2.x, 0.0f };
                        if (vecLenSq(c1) < eps && (ne1.x * e2.x + ne1.y * e2.y + ne1.z * e2.z) < 0.0f) {
                            d[k].w = 1.0f;
                        } else {
                            hkVec4 c2 = { ne0.y * ne2.z - ne0.z * ne2.y, ne0.z * ne2.x - ne0.x * ne2.z, ne0.x * ne2.y - ne0.y * ne2.x, 0.0f };
                            if (vecLenSq(c2) < eps && (ne0.x * ne2.x + ne0.y * ne2.y + ne0.z * ne2.z) < 0.0f) {
                                d[j].w = 1.0f;
                            }
                        }
                    }
                }
            }
        }
    }

    Array_CompactZeroW16(arr);
}
