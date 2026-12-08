// STATUS: 77.8% idx in edx: original keeps index in edx (loaded after the test), ours uses eax; cch/name reg order differs
extern "C" __declspec(dllimport) long __stdcall RegEnumKeyA(void* hKey, unsigned idx, char* name, unsigned cch);
struct EnumState {
  void** key;
  unsigned index;
  unsigned count;
  char* name;
  unsigned cch;
  long result;
  int w_RegEnumKeyA();
};
// FUNCTION: 006744c0
int EnumState::w_RegEnumKeyA() {
  int r = result;
  if (r == 0) {
    if (count == index) return 0x103;
    r = RegEnumKeyA(*key, index, name, cch);
    index = index + 1;
    result = r;
  }
  return r;
}
