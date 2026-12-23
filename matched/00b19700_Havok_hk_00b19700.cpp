// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Finds the largest scaled absolute value above the threshold of the shape type and returns its index, or -1.
// FLAGS: /O2 /Gy /GS- /EHs-c-
// FUNCTION: 00b19700
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); } }
struct hkShapeB { char pad0[0x1c]; signed char m_type; };
struct hkEntryB { hkShapeB* m_shape; int pad4; hkReal m_scale; };
struct Row { hkReal v[15]; };
struct hkTableB { Row* m_rows; };
int findLargest(hkReal scale, const hkEntryB& e, const hkReal* vals, int count, const hkTableB& tbl)
{
    int best = -1;
  hkReal bestVal = tbl.m_rows[e.m_shape->m_type + 0x74].v[0] * e.m_scale;
  for (int i = 0; i < count; i++)
  {
    const hkReal sc = scale; hkReal v = hkMath::fabs(vals[i]) * sc;
    if (v > bestVal) { bestVal = v; best = i; }
  }
  return best;
}
