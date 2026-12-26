// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Part of the mass of a body made of triangles: works out the sums for the shadow of a triangle on a plane.
// NAME: hkInertiaTensorComputer_CompProjectionIntegrals
// Projection integrals of a triangle for polyhedral mass properties.
struct FaceIntegrator {
    int A, B, C;
    float P1, Pa, Pb, Paa, Pab, Pbb, Paaa, Paab, Pabb, Pbbb;
    float Fa, Fb, Fc, Faa, Fbb, Fcc, Faaa, Fbbb, Fccc, Faab, Fbbc, Fcca;
    void compProjectionIntegrals(const float* vertices);
};

// FUNCTION: 00b5ef80
void FaceIntegrator::compProjectionIntegrals(const float* vertices)
{
    P1 = Pa = Pb = Paa = Pab = Pbb = Paaa = Paab = Pabb = Pbbb = 0.0f;
    for (int i = 0; i < 3; ++i) {
        float a0 = vertices[4 * i + A];
        float b0 = vertices[4 * i + B];
        float a1 = vertices[4 * ((i + 1) % 3) + A];
        float b1 = vertices[4 * ((i + 1) % 3) + B];
        float da = a1 - a0;
        float db = b1 - b0;

        float a0_2 = a0 * a0;
        float a0_3 = a0_2 * a0;
        float a0_4 = a0_3 * a0;
        float b0_2 = b0 * b0;
        float b0_3 = b0_2 * b0;
        float b0_4 = b0_3 * b0;
        float a1_2 = a1 * a1;
        float a1_3 = a1_2 * a1;
        float b1_2 = b1 * b1;
        float b1_3 = b1_2 * b1;

        float C1 = a1 + a0;
        float Ca = a1 * C1 + a0_2;
        float Caa = a1 * Ca + a0_3;
        float Caaa = a1 * Caa + a0_4;
        float Cb = b1 * (b1 + b0) + b0_2;
        float Cbb = b1 * Cb + b0_3;
        float Cbbb = b1 * Cbb + b0_4;
        float Cab = 3 * a1_2 + 2 * a1 * a0 + a0_2;
        float Kab = a1_2 + 2 * a1 * a0 + 3 * a0_2;
        float Caab = a0 * Cab + 4 * a1_3;
        float Kaab = a1 * Kab + 4 * a0_3;
        float Cabb = 4 * b1_3 + 3 * b1_2 * b0 + 2 * b1 * b0_2 + b0_3;
        float Kabb = b1_3 + 2 * b1_2 * b0 + 3 * b1 * b0_2 + 4 * b0_3;

        P1 += db * C1;
        Pa += db * Ca;
        Paa += db * Caa;
        Paaa += db * Caaa;
        Pb += da * Cb;
        Pbb += da * Cbb;
        Pbbb += da * Cbbb;
        Pab += db * (b1 * Cab + b0 * Kab);
        Paab += db * (b1 * Caab + b0 * Kaab);
        Pabb += da * (a1 * Cabb + a0 * Kabb);
    }
    P1 /= 2.0f;
    Pa /= 6.0f;
    Paa /= 12.0f;
    Paaa /= 20.0f;
    Pb /= -6.0f;
    Pbb /= -12.0f;
    Pbbb /= -20.0f;
    Pab /= 24.0f;
    Paab /= 60.0f;
    Pabb /= -60.0f;
}
