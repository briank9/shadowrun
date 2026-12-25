// STATUS: MATCH
// DOES: [Core] Stores the present date and time as a 64-bit number (seconds since 1970) and returns its address.
typedef long long __time64_t;
extern "C" __declspec(dllimport) __time64_t _time64(__time64_t* p);

// FUNCTION: 0066a3b0
__time64_t* w__time64(__time64_t* param_1) {
  __time64_t t = _time64(0);
  *param_1 = t;
  return param_1;
}
