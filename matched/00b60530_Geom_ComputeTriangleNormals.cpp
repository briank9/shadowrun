// STATUS: 98.0% no filler, exact size; left: load, shift and add of the third vertex index sit one slot later than in the original (3 instructions)
// DOES: [Physics] Computes the volume of a triangle mesh and the volume integrals of x, y, z, their squares and their products (first and second moments), shifted by an offset; the mass, center of mass and inertia of the shape follow from them.
// FLAGS: /O2 /Gy
#include <math.h>


struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const double bz = b(2), ay = a(1), by = b(1), az = a(2);
        v[0] = float(ay * bz - az * by);
        const double bx = b(0), ax = a(0);
        v[1] = float(az * bx - ax * bz);
        v[2] = float(ax * by - ay * bx);
        v[3] = 0.0f;
    }
};

struct Triangle { int a, b, c; };
struct Geometry {
    const hkVector4* vertices;
    int vertexCount, vertexCapacity;
    const Triangle* triangles;
    int triangleCount;
};

// Mirtich's polyhedral mass integrals.
struct MassAccum {
    int A, B, C;
    float P1, Pa, Pb, Paa, Pab, Pbb, Paaa, Paab, Pabb, Pbbb;
    float Fa, Fb, Fc, Faa, Fbb, Fcc, Faaa, Fbbb, Fccc, Faab, Fbbc, Fcca;
    float volume, first[3], second[3], products[3];

    void compFaceIntegrals(const hkVector4* vertices, const hkVector4& normal);
    void integrate(const Geometry& geom, const hkVector4& offset);
};

// FUNCTION: 00b60530
void MassAccum::integrate(const Geometry& geom, const hkVector4& offset) {
    int count = geom.triangleCount;
    volume = first[0] = first[1] = first[2] =
        second[0] = second[1] = second[2] =
        products[0] = products[1] = products[2] = 0.0f;

    for (int i = 0; i < count; ++i) {
        const Triangle& tr = geom.triangles[i];
        struct { int a, b; const int& c; } tri = { tr.a, tr.b, tr.c };
        const hkVector4& a = geom.vertices[tri.a];
        const hkVector4& b = geom.vertices[tri.b];
        hkVector4 vertices[3];
        const double dx = offset(0);
        vertices[0](0) = float(a(0) + dx);
        const hkVector4& c = geom.vertices[tri.c];
        const double dy = offset(1);
        vertices[0](1) = float(a(1) + dy);
        const double dz = offset(2);
        vertices[0](2) = float(a(2) + dz);
        const double dw = offset(3);
        vertices[0](3) = float(a(3) + dw);
        vertices[1](0) = float(b(0) + dx);
        vertices[1](1) = float(b(1) + dy);
        vertices[1](2) = float(b(2) + dz);
        vertices[1](3) = float(b(3) + dw);
        vertices[2](0) = float(c(0) + dx);
        vertices[2](1) = float(c(1) + dy);
        vertices[2](2) = float(c(2) + dz);
        vertices[2](3) = float(c(3) + dw);

        hkVector4 ab, ac, normal;
        const double x0 = vertices[0](0);
        ab(0) = float(vertices[1](0) - x0);
        const double y0 = vertices[0](1);
        ab(1) = float(vertices[1](1) - y0);
        const double z0 = vertices[0](2);
        ab(2) = float(vertices[1](2) - z0);
        ac(0) = float(vertices[2](0) - x0);
        ac(1) = float(vertices[2](1) - y0);
        ac(2) = float(vertices[2](2) - z0);

        normal.setCross(ab, ac);
        const double ny = normal(1), nx = normal(0), nz = normal(2);
        float length = float(sqrt(float(ny * ny + nx * nx + nz * nz)));
        if (length > 0.0f) {
            const float inv = 1.0f / length;
            normal(0) = float(nx * inv);
            normal(1) = float(ny * inv);
            normal(2) = float(nz * inv);
            normal(3) *= inv;
            float x = float(fabs(normal(0)));
            float y = float(fabs(normal(1)));
            float z = float(fabs(normal(2)));
            if (x > y && x > z)
                C = 0;
            else
                C = y > z ? 1 : 2;
            A = (C + 1) % 3;
            B = (A + 1) % 3;

            compFaceIntegrals(vertices, normal);
            { float f = (A == 0 ? Fa : B == 0 ? Fb : Fc); volume += f * normal(0); }
            first[A] += normal(A) * Faa;
            first[B] += normal(B) * Fbb;
            first[C] += normal(C) * Fcc;
            second[A] += normal(A) * Faaa;
            second[B] += normal(B) * Fbbb;
            second[C] += normal(C) * Fccc;
            products[A] += normal(A) * Faab;
            products[B] += normal(B) * Fbbc;
            products[C] += normal(C) * Fcca;
        }
    }
    first[0] /= 2.0f;
    first[1] /= 2.0f;
    first[2] /= 2.0f;
    second[0] /= 3.0f;
    second[1] /= 3.0f;
    second[2] /= 3.0f;
    products[0] /= 2.0f;
    products[1] /= 2.0f;
    products[2] /= 2.0f;
}
