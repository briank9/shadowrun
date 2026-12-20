// STATUS: PARTIAL (6.5% byte-identical)
// FUNCTION: 00b61490
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMem_195b754;

struct hkAllocator {
    void* __thiscall alloc(int size, int type); // 0x00a49c70
    void __thiscall dealloc(void* p, int size, int type); // 0x00a49ce0
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
    void __thiscall copyFrom(const hkMat3& src); // 0x00504270
};

struct hkTriIdx {
    int a, b, c;
};

struct hkLocalVertArr {
    hkVec4* data;
    int size;
    unsigned int capAndFlags;
    hkVec4 inlineBuf[6];

    hkLocalVertArr() : data(inlineBuf), size(6), capAndFlags(0x80000006u) {}
    void __thiscall processVerts_b5ec20();
    ~hkLocalVertArr() {
        if ((capAndFlags & 0x80000000u) == 0) {
            hkAllocator* a = (hkAllocator*)TlsGetValue(g_tlsMem_195b754);
            a->dealloc(data, (int)(capAndFlags & 0x3fffffffu) * 16, 0x15);
        }
    }
};

struct hkRawArr {
    void* data;
    int size;
    unsigned int capAndFlags;
};

void __cdecl hkArrayGrow(hkRawArr* arr, int newCap, int elemSize); // 0x00a4dbe0

struct hkMassGeo {
    hkRawArr verts;
    hkRawArr tris;

    __forceinline void addTri(int a, int b, int c) {
        int i = tris.size;
        int n = i + 1;
        int cap = (int)(tris.capAndFlags & 0x3fffffffu);
        if (cap < n) {
            int grow = cap * 2;
            if (grow < n) grow = n;
            hkArrayGrow(&tris, grow, 12);
        }
        tris.size = n;
        hkTriIdx* t = (hkTriIdx*)tris.data + i;
        t->a = a; t->b = b; t->c = c;
    }

    ~hkMassGeo(); // 0x008f31e0
};

struct hkMassProperties {
    float volume;
    float mass;
    float pad08[2];
    hkVec4 centerOfMass;
    hkMat3 inertiaTensor;
};

void __cdecl hkShiftInertia_b5ee10(const hkVec4* com, float mass, hkMat3* inertia); // 0x00b5ee10
void __cdecl hkComputeMeshMass_b60960(hkMassGeo* geo, float mass, hkMassProperties* out); // 0x00b60960

int __cdecl computeTriangleSurfaceMassProperties(
    const hkVec4* v0, const hkVec4* v1, const hkVec4* v2,
    float mass, float thickness, hkMassProperties* out)
{
    if (!(mass > 0.0f && thickness >= 0.0f)) {
        return 1;
    }

    float e1x = v2->x - v1->x;
    float e1y = v2->y - v1->y;
    float e1z = v2->z - v1->z;
    float e2x = v0->x - v1->x;
    float e2y = v0->y - v1->y;
    float e2z = v0->z - v1->z;

    float nx = e1y * e2z - e1z * e2y;
    float ny = e2x * e1z - e1x * e2z;
    float nz = e1x * e2y - e2x * e1y;

    float lenSq = nx * nx + ny * ny + nz * nz;
    float areaLen = (float)sqrt((double)lenSq);

    hkVec4 com;
    hkMat3 inertia;

    if (thickness < 1e-5f) {
        com.x = (v0->x + v1->x + v2->x) * (1.0f / 3.0f);
        com.y = (v0->y + v1->y + v2->y) * (1.0f / 3.0f);
        com.z = (v0->z + v1->z + v2->z) * (1.0f / 3.0f);
        com.w = (v0->w + v1->w + v2->w) * (1.0f / 3.0f);

        float m12 = mass / 12.0f;
        float cx9 = com.x * 9.0f;
        float cy9 = com.y * 9.0f;
        float cz9 = com.z * 9.0f;

        float xx = (v2->x * v2->x + v1->x * v1->x + v0->x * v0->x + cx9 * com.x) * m12;
        float yy = (v2->y * v2->y + v1->y * v1->y + v0->y * v0->y + cy9 * com.y) * m12;
        float zz = (v2->z * v2->z + v1->z * v1->z + v0->z * v0->z + cz9 * com.z) * m12;

        float xy = -((v1->x * v1->y + cx9 * com.y + v0->y * v0->x + v2->x * v2->y) * m12);
        float xz = -((v0->x * v0->z + cx9 * com.z + v1->x * v1->z + v2->x * v2->z) * m12);
        float yz = -((v1->z * v1->y + v0->y * v0->z + com.z * cy9 + v2->z * v2->y) * m12);

        inertia.c0.x = yy + zz; inertia.c0.y = xy; inertia.c0.z = xz;
        inertia.c1.x = xy; inertia.c1.y = xx + zz; inertia.c1.z = yz;
        inertia.c2.x = xz; inertia.c2.y = yz; inertia.c2.z = yy + xx;

        hkShiftInertia_b5ee10(&com, mass, &inertia);
    } else if (areaLen < 1e-5f) {
        com.x = (v0->x + v1->x + v2->x) * (1.0f / 3.0f);
        com.y = (v0->y + v1->y + v2->y) * (1.0f / 3.0f);
        com.z = (v0->z + v1->z + v2->z) * (1.0f / 3.0f);
        com.w = (v0->w + v1->w + v2->w) * (1.0f / 3.0f);

        float negM = -mass;
        inertia.c0.x = (com.y * com.y + com.z * com.z) * mass;
        inertia.c1.y = (com.x * com.x + com.z * com.z) * mass;
        inertia.c2.z = (com.x * com.x + com.y * com.y) * mass;
        inertia.c0.y = inertia.c1.x = com.y * com.x * negM;
        inertia.c0.z = inertia.c2.x = com.z * com.x * negM;
        inertia.c1.z = inertia.c2.y = com.y * com.z * negM;
    } else {
        float invLen = (lenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt((double)lenSq));
        float ux = nx * invLen;
        float uy = ny * invLen;
        float uz = nz * invLen;
        float uw = 0.0f * invLen;

        hkLocalVertArr verts;
        float ht = thickness * 0.5f;
        float nht = -thickness * 0.5f;

        verts.data[0].x = v0->x + ux * ht; verts.data[0].y = v0->y + uy * ht; verts.data[0].z = v0->z + uz * ht; verts.data[0].w = v0->w + uw * ht;
        verts.data[1].x = v0->x + ux * nht; verts.data[1].y = v0->y + uy * nht; verts.data[1].z = v0->z + uz * nht; verts.data[1].w = v0->w + uw * nht;
        verts.data[2].x = v1->x + ux * ht; verts.data[2].y = v1->y + uy * ht; verts.data[2].z = v1->z + uz * ht; verts.data[2].w = v1->w + uw * ht;
        verts.data[3].x = v1->x + ux * nht; verts.data[3].y = v1->y + uy * nht; verts.data[3].z = v1->z + uz * nht; verts.data[3].w = v1->w + uw * nht;
        verts.data[4].x = v2->x + ux * ht; verts.data[4].y = v2->y + uy * ht; verts.data[4].z = v2->z + uz * ht; verts.data[4].w = v2->w + uw * ht;
        verts.data[5].x = v2->x + ux * nht; verts.data[5].y = v2->y + uy * nht; verts.data[5].z = v2->z + uz * nht; verts.data[5].w = v2->w + uw * nht;

        verts.processVerts_b5ec20();

        hkMassGeo geo;
        geo.verts.data = 0; geo.verts.size = 0; geo.verts.capAndFlags = 0x80000000u;
        geo.tris.data = 0; geo.tris.size = 0; geo.tris.capAndFlags = 0x80000000u;

        if (verts.size > 0) {
            hkAllocator* a = (hkAllocator*)TlsGetValue(g_tlsMem_195b754);
            geo.verts.data = a->alloc(verts.size * 16, 0x15);
            geo.verts.capAndFlags = (geo.verts.capAndFlags & 0x40000000u) | (unsigned int)verts.size;
        }
        geo.verts.size = verts.size;
        hkVec4* dst = (hkVec4*)geo.verts.data;
        for (int i = 0; i < verts.size; ++i) {
            dst[i] = verts.data[i];
        }

        geo.addTri(0, 2, 4);
        geo.addTri(1, 5, 3);
        geo.addTri(0, 3, 2);
        geo.addTri(0, 1, 3);
        geo.addTri(1, 0, 4);
        geo.addTri(1, 4, 5);
        geo.addTri(2, 5, 4);
        geo.addTri(2, 3, 5);

        hkMassProperties tmp;
        hkComputeMeshMass_b60960(&geo, mass, &tmp);
        com = tmp.centerOfMass;
        inertia.copyFrom(tmp.inertiaTensor);
    }

    out->mass = mass;
    out->inertiaTensor.copyFrom(inertia);
    out->centerOfMass = com;
    out->volume = areaLen * 0.5f * thickness;
    return 0;
}
