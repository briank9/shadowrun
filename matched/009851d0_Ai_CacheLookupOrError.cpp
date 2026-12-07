// STATUS: MATCH
// FUNCTION: 009851d0
namespace gaia { struct AICache {
  int vf03(int a, int b);
  void ParamError(int a, int b);
  void Ai_CacheLookupOrError(int a, int b);
}; }

void gaia::AICache::Ai_CacheLookupOrError(int a, int b) {
  int r = vf03(a, b);
  if (r == 0) {
    ParamError(a, b);
  }
}
