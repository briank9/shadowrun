// STATUS: 47.6% frame matches (/O1 /Oy-); the CRT _CIsqrt takes its input on the x87 stack (st0) with no push, no C prototype found that does that
// FLAGS: /O1 /Oy- /Gy
float __cdecl _CIsqrt(float x);

// FUNCTION: 00ba2931
float __stdcall w__CIsqrt(float x) {
  return _CIsqrt(x);
}
