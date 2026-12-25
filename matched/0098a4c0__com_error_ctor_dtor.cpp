// STATUS: MATCH
// NAME: _com_error::~_com_error
// DOES: [Core] Destroys a COM error: lets go of the object with more information and frees the text.
// _com_error::ctor_dtor
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap(void);
extern "C" __declspec(dllimport) int __stdcall HeapFree(void* h, unsigned long flags, void* mem);
struct _com_error {
  virtual ~_com_error();
  int* p_4;
  int* p_8;
  void* mem_c;
};
// FUNCTION: 0098a4c0 ??1_com_error@@UAE@XZ
_com_error::~_com_error()
{
  int* piVar1 = p_8;
  if (piVar1 != 0) {
    (*(void (__stdcall**)(int*))(*piVar1 + 8))(piVar1);
  }
  if (mem_c != 0) {
    void* hHeap = GetProcessHeap();
    if (hHeap != 0) {
      HeapFree(hHeap, 0, mem_c);
    }
  }
}
