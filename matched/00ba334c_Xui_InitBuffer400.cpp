// STATUS: MATCH
// Xui_InitBuffer400: allocates a 400-byte buffer; 0x8007000e when it fails, else sets the defaults and returns 0.
void* __stdcall FUN_00b752df(int size);

struct Buffer400 {
  int pad_0;
  void* data;   // +0x04
  int limit;    // +0x08
  int pad_c;
  int flag;     // +0x10
  int Init();
};

// FUNCTION: 00ba334c
int Buffer400::Init() {
  data = FUN_00b752df(400);
  if (data == 0) {
    return 0x8007000e;
  }
  flag = 1;
  limit = 0x32;
  return 0;
}
