// STATUS: MATCH
typedef long long __time64_t;
extern "C" __declspec(dllimport) __time64_t _time64(__time64_t* p);

// FUNCTION: 0066a3b0
__time64_t* w__time64(__time64_t* param_1) {
  __time64_t t = _time64(0);
  *param_1 = t;
  return param_1;
}
