// COMPILER: RTM
// STATUS: 28.3% only 4 constant loads differ: ours lea edx,[edi+1]/lea esi,[edi+2]/lea edi,[esi-1], original mov imm (Havok hkVector4Util::calculatePerpendicularVector)
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)
struct hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
};
namespace hkMath { inline float fabs(float r) { return ::fabsf(r); } }

// FUNCTION: 00a672a0
void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut) {
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  float a0 = hkMath::fabs(vectorIn(0));
  float a1 = hkMath::fabs(vectorIn(1));
  float a2 = hkMath::fabs(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}
