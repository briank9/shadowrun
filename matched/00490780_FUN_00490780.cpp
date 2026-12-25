// STATUS: MATCH
// DOES: [Debug] Writes data to the file of the background writer, unless writing is switched off.
struct Obj90 {
  char pad_0[0x24];
  void* h;
  char pad_28[0x38];
  unsigned char flag;
  void Fn(int arg1, int arg2);
};
extern "C" __declspec(dllimport) int __stdcall ImportFn490780(void* h, int a, int b, int* c, int d);
// FUNCTION: 00490780
void Obj90::Fn(int arg1, int arg2) {
  if (flag == 0) {
    ImportFn490780(h, arg1, arg2, &arg2, 0);
  }
}
