// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: SimplexSolver_Solve3d
// DOES: [Physics] Finds the velocity of the character proxy that satisfies three touching surfaces, or solves them in pairs when that velocity is too high.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a.x; (*this)(1) = a.y; (*this)(2) = a.z; (*this)(3) = a.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void mulS(hkSimdReal rs) { (*this)(0) *= rs; (*this)(1) *= rs; (*this)(2) *= rs; (*this)(3) *= rs; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { x = a.y * b.z - b.y * a(2); y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return ((*this)(0) * a.x) + ((*this)(1) * a.y) + ((*this)(2) * a.z); }
  __forceinline void setAbs4(const hkVector4& a) { (*this)(0) = hkMath::fabs(a.x); (*this)(1) = hkMath::fabs(a.y); (*this)(2) = hkMath::fabs(a.z); (*this)(3) = hkMath::fabs(a.w); }
  __forceinline int compareLessThan4(const hkVector4& a) const { return ((x < a.x) ? 8 : 0) | ((y < a.y) ? 4 : 0) | ((z < a.z) ? 2 : 0) | ((w < a.w) ? 1 : 0); }
  __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline void setCrossC(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline hkSimdReal dot3B(const hkVector4& a) const { return (x * a.x) + ((*this)(1) * a.y) + ((*this)(2) * a.z); }
  __forceinline hkSimdReal dot3C(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
__forceinline hkReal hkFabs(hkReal a) { return fabsf(a); }
#define HK_REAL_EPSILON 1.192092896e-07f
struct HV : hkVector4 {
  __forceinline hkReal lengthSquared3() const { return x*x + y*y + z*z; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void subMul4(hkReal r, const hkVector4& a) { x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
  __forceinline void mul4(hkReal r) { const hkReal s = r; x *= s; y *= s; z *= s; w *= s; }
};
struct hkSurfaceConstraintInfo { hkVector4 m_plane; hkVector4 m_velocity; hkReal m_staticFriction, m_extraUpStaticFriction, m_extraDownStaticFriction, m_dynamicFriction; int m_priority; };
struct hkSurfaceConstraintInteraction { unsigned char m_touched, m_stopped; hkReal m_surfaceTime; hkReal m_penaltyDistance; int m_status; };
struct hkSimplexSolverInput { hkVector4 m_position, m_velocity, m_maxSurfaceVelocity, m_upVector; hkReal m_deltaTime, m_minDeltaTime; hkSurfaceConstraintInfo* m_constraints; int m_numConstraints; };
struct hkSimplexSolverOutput { hkVector4 m_position, m_velocity; hkReal m_deltaTime; hkSurfaceConstraintInteraction* m_planeInteractions; };
struct hkSimplexSolverInfo {
  struct SupportPlane { int m_index; hkSurfaceConstraintInfo* m_constraint; hkSurfaceConstraintInteraction* m_interaction; };
  SupportPlane m_supportPlanes[4]; int m_numSupportPlanes; hkReal m_currentTime; const hkSimplexSolverInput* m_input; hkSimplexSolverOutput* m_output;
  __forceinline int getIndex(const hkSurfaceConstraintInfo& sci) { return (int)(&sci - m_input->m_constraints); }
};
void sortInfo(hkSimplexSolverInfo& info); // 00c1d630
// 00c1d790
static __declspec(noinline) void solve1d(hkSimplexSolverInfo& info, const hkSurfaceConstraintInfo& sci, const hkVector4& velocityIn, hkVector4& velocityOut) {
  const hkReal sf = sci.m_staticFriction; const hkReal df = sci.m_dynamicFriction;
  HV rel; rel.setSub4(velocityIn, sci.m_velocity);
  hkReal pv = rel.dot3(sci.m_plane); hkReal ov2 = rel.lengthSquared3();
  rel.subMul4(pv, sci.m_plane); hkReal pv2 = pv * pv;
  hkReal up = ((const HV&)info.m_input->m_upVector).dot3(rel);
  hkReal extra = up > 0.0f ? sci.m_extraUpStaticFriction : sci.m_extraDownStaticFriction;
  if (extra > 0.0f) {
    HV perp; perp.setCross(info.m_input->m_upVector, sci.m_plane); hkReal l2 = perp.lengthSquared3(); hkReal h = 0.0f;
    if (l2 > HK_REAL_EPSILON) { perp.mul4(1.0f / sqrtf(l2)); h = rel.dot3(perp); if (sf * sf * pv2 >= h * h) { rel.subMul4(h, perp); h = 0.0f; } }
    hkReal f = extra + sf;
    if (ov2 - h * h - pv2 <= f * f * pv2) { if (h == 0.0f) { velocityOut = sci.m_velocity; return; } rel.setMul4(h, perp); }
  } else if (ov2 <= (sf * sf + 1.0) * pv2) { velocityOut = sci.m_velocity; return; }
  if (df < 1.0f) { hkReal l2 = rel.lengthSquared3(); if (l2 >= HK_REAL_EPSILON && l2 > ov2 * 0.001f) { rel.mul4(df + (1.0f - df) * sqrtf(ov2 / l2)); hkReal p = rel.dot3(sci.m_plane); rel.subMul4(p, sci.m_plane); } }
  ((HV&)velocityOut).setAdd4(sci.m_velocity, rel);
}
// 00c1dc60
static __declspec(noinline) void solve2d(hkSimplexSolverInfo& info, const hkSurfaceConstraintInfo& sci0, const hkSurfaceConstraintInfo& sci1, const hkVector4& velocityIn, hkVector4& velocityOut)
{
  HV axis; axis.setCross(sci0.m_plane, sci1.m_plane);
  hkReal axisLen2 = axis.lengthSquared3();
  if (axisLen2 > HK_REAL_EPSILON)
  {
    axis.mul4(1.0f / sqrtf(axisLen2));
    HV pointVel;
    {
      HV r0; r0.setCross(sci0.m_plane, sci1.m_plane); HV r1; r1.setCross(sci1.m_plane, axis); HV r2; r2.setCross(axis, sci0.m_plane);
      HV sVel; sVel.setAdd4(sci0.m_velocity, sci1.m_velocity);
      HV t; t.x = 0.5f * sVel.dot3(axis); t.y = ((const HV&)sci0.m_plane).dot3(sci0.m_velocity); t.z = ((const HV&)sci1.m_plane).dot3(sci1.m_velocity);
      pointVel.x = t.x * r0.x + t.y * r1.x + t.z * r2.x; pointVel.y = t.x * r0.y + t.y * r1.y + t.z * r2.y; pointVel.z = t.x * r0.z + t.y * r1.z + t.z * r2.z; pointVel.w = 0.0f;
      pointVel.mul4(1.0f / axis.dot3(r0));
    }
    HV absVel; absVel.setAbs4(pointVel);
    if ((((const HV&)info.m_input->m_maxSurfaceVelocity).compareLessThan4(absVel) & 14) == 0)
    {
      HV relVel; relVel.setSub4(velocityIn, pointVel);
      hkReal vel2 = relVel.lengthSquared3();
      hkReal upA = ((const HV&)info.m_input->m_upVector).dot3(axis);
      hkReal axisVel = relVel.dot3(axis);
      hkReal sf = sci0.m_staticFriction + sci1.m_staticFriction;
      if (axisVel * upA > 0.0f) sf += (sci0.m_extraUpStaticFriction + sci1.m_extraUpStaticFriction) * upA; else sf += (sci0.m_extraDownStaticFriction + sci1.m_extraDownStaticFriction) * upA;
      sf *= 0.5f; hkReal df = (sci0.m_dynamicFriction + sci1.m_dynamicFriction) * 0.5f;
      hkReal av2 = axisVel * axisVel;
      if ((vel2 - av2) * sf * sf >= av2) { velocityOut = pointVel; return; }
      if (df < 1.0f && av2 > vel2 * 0.001f) { hkReal a = hkFabs(1.0f / axisVel); hkReal f = sqrtf(vel2) * a; f = (1.0f - df) * f + df; axisVel *= f; }
      ((HV&)velocityOut).setAddMul4(pointVel, axis, axisVel);
      return;
    }
  }
  info.m_output->m_planeInteractions[info.getIndex(sci0)].m_status = 2;
  info.m_output->m_planeInteractions[info.getIndex(sci1)].m_status = 2;
  if (sci0.m_priority > sci1.m_priority) { solve1d(info, sci1, velocityIn, velocityOut); solve1d(info, sci0, velocityOut, velocityOut); }
  else { solve1d(info, sci0, velocityIn, velocityOut); solve1d(info, sci1, velocityOut, velocityOut); }
}
// The solve1d and solve2d bodies decide the register arguments of the calls below.
// FUNCTION: 00c1e230
static __declspec(noinline) void solve3d(hkSimplexSolverInfo& info, const hkSurfaceConstraintInfo* p0, const hkSurfaceConstraintInfo* p1, const hkSurfaceConstraintInfo* p2, int allowResort, const hkVector4& velocityIn, hkVector4& velocityOut)
{
  { hkVector4 pointVel; {
      hkVector4 r[3];
      r[0].setCross(p1->m_plane, p2->m_plane);
      r[1].setCrossB(p2->m_plane, p0->m_plane);
      r[2].setCrossC(p0->m_plane, p1->m_plane);
      hkReal det = p0->m_plane.dot3(r[0]);
      if (hkFabs(det) < HK_REAL_EPSILON) goto fail;
      hkVector4 t;
      t(0) = p0->m_plane.dot3C(p0->m_velocity);
      t(1) = p1->m_plane.dot3B(p1->m_velocity);
      t(2) = p2->m_plane.dot3B(p2->m_velocity);
      pointVel(0) = t(0) * r[0](0) + t(1) * r[1](0) + t(2) * r[2](0);
      pointVel(1) = t(0) * r[0](1) + t(1) * r[1](1) + t(2) * r[2](1);
      pointVel(2) = t(0) * r[0](2) + t(1) * r[1](2) + t(2) * r[2](2);
      pointVel(3) = 0;
      pointVel.mulS(1.0f / det);
    }
    hkVector4 absVel; absVel.setAbs4(pointVel);
    if (info.m_input->m_maxSurfaceVelocity.compareLessThan4(absVel) & 14) {
fail:
  if (allowResort) { sortInfo(info); p0 = info.m_supportPlanes[0].m_constraint; p1 = info.m_supportPlanes[1].m_constraint; p2 = info.m_supportPlanes[2].m_constraint; }
  info.m_output->m_planeInteractions[info.getIndex(*p0)].m_status = 1;
  info.m_output->m_planeInteractions[info.getIndex(*p1)].m_status = 1;
  info.m_output->m_planeInteractions[info.getIndex(*p2)].m_status = 1;
  { int oldNum = info.m_numSupportPlanes;
  solve2d(info, *p0, *p1, velocityIn, velocityOut);
  if (oldNum == info.m_numSupportPlanes) solve2d(info, *p0, *p2, velocityOut, velocityOut);
  if (oldNum == info.m_numSupportPlanes) solve2d(info, *p1, *p2, velocityOut, velocityOut); }
    } else velocityOut = pointVel;
  }
}
void examineActiveConstraints(hkSimplexSolverInfo& info) { // stands for 00c1e5e0, the only caller
  hkVector4 v;
  solve1d(info, *info.m_supportPlanes[0].m_constraint, info.m_input->m_velocity, info.m_output->m_velocity);
  solve2d(info, *info.m_supportPlanes[0].m_constraint, *info.m_supportPlanes[1].m_constraint, info.m_input->m_velocity, info.m_output->m_velocity);
  solve3d(info, info.m_supportPlanes[0].m_constraint, info.m_supportPlanes[1].m_constraint, info.m_supportPlanes[2].m_constraint, 1, info.m_input->m_velocity, info.m_output->m_velocity);
  solve3d(info, info.m_supportPlanes[0].m_constraint, info.m_supportPlanes[1].m_constraint, info.m_supportPlanes[3].m_constraint, 0, v, v);
}
