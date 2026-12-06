// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall RegFlushKey(void* key);

struct RegKeyWrap {
  void* key;      // +0
  long status;    // +4
  int open;       // +8
  long w_RegFlushKey();
};

// FUNCTION: 00674120
long RegKeyWrap::w_RegFlushKey() {
  if (open != 0) status = RegFlushKey(key);
  return status;
}
