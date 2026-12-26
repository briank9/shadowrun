// STATUS: MATCH (built with tools/match/ltcg.py: the original is LTCG; compProjectionIntegrals is defined here (noinline, never touches ecx) so this stays in ecx across the call)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Part of the mass of a body made of triangles: works out the sums over a triangle.
// NAME: hkInertiaTensorComputer_CompFaceIntegrals
// Mirtich polyhedral mass properties: compFaceIntegrals (Havok inertia tensor computer, x87 build).
inline float SQR(float x) { return x * x; }
inline float CUBE(float x) { return x * x * x; }

struct FaceIntegrator {
  int A, B, C;
  float P1, Pa, Pb, Paa, Pab, Pbb, Paaa, Paab, Pabb, Pbbb;
  float Fa, Fb, Fc, Faa, Fbb, Fcc, Faaa, Fbbb, Fccc, Faab, Fbbc, Fcca;
  void compProjectionIntegrals(const float* f);
  void compFaceIntegrals(const float* v, const float* n);
};

__declspec(noinline) void FaceIntegrator::compProjectionIntegrals(const float* f)
{
  P1 = f[0];
}

// FUNCTION: 00b5f350 ?compFaceIntegrals@FaceIntegrator@@QAEXPBM0@Z
void FaceIntegrator::compFaceIntegrals(const float* v, const float* n)
{
  compProjectionIntegrals(v);
  float w = -n[0] * v[0] - v[1] * n[1] - v[2] * n[2];
  float k1 = 1 / n[C];
  float k2 = k1 * k1;
  float k3 = k2 * k1;
  float k4 = k3 * k1;

  Fa = k1 * Pa;
  Fb = k1 * Pb;
  Fc = -k2 * (n[A] * Pa + n[B] * Pb + w * P1);

  Faa = k1 * Paa;
  Fbb = k1 * Pbb;
  Fcc = k3 * (SQR(n[A]) * Paa + 2 * n[A] * n[B] * Pab + SQR(n[B]) * Pbb
              + w * (2 * (n[A] * Pa + n[B] * Pb) + w * P1));

  Faaa = k1 * Paaa;
  Fbbb = k1 * Pbbb;
  Fccc = -k4 * (CUBE(n[A]) * Paaa + 3 * SQR(n[A]) * n[B] * Paab
                + 3 * n[A] * SQR(n[B]) * Pabb + CUBE(n[B]) * Pbbb
                + 3 * w * (SQR(n[A]) * Paa + 2 * n[A] * n[B] * Pab + SQR(n[B]) * Pbb)
                + w * w * (3 * (n[A] * Pa + n[B] * Pb) + w * P1));

  Faab = k1 * Paab;
  Fbbc = -k2 * (n[A] * Pabb + n[B] * Pbbb + w * Pbb);
  Fcca = k3 * (SQR(n[A]) * Paaa + 2 * n[A] * n[B] * Paab + SQR(n[B]) * Pabb
               + w * (2 * (n[A] * Paa + n[B] * Pab) + w * Pa));
}
