// STATUS: MATCH
// FUNCTION: 005c63c0
struct AITarget {
  bool Test(int a, float r);
};
AITarget* Ai_GetActiveTarget();
bool __stdcall Ai_CheckActiveTargetDist(int param_1)
{
  AITarget* t = Ai_GetActiveTarget();
  if (t != 0) {
    return t->Test(param_1, 0.0f);
  }
  return true;
}
