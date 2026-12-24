// OLD VERSION, kept for reference, do not work on it: matched/00b117e0_Havok_FUN_00b117e0.cpp is at 96.1%.
// STATUS: 0.0% not matchable with this harness: the function takes its inputs in ecx, edx, esi and edi
// (plus stack args), so a plain C++ signature cannot reproduce the register inputs. Nothing was compiled
// beyond this note.
// FLAGS: /O2 /Gy /EHsc

// FUNCTION: 00b117e0
float __cdecl FUN_00b117e0(int p1, float* p2, float p3) {
  return 0.0f;
}
// DOES: [Physics] Gives the approach speed of two moving bodies at a contact point along a normal, counting each body's spin with a 1.2 safety factor.
