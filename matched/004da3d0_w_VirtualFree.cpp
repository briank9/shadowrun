// STATUS: MATCH
// DOES: [Audio] Gives memory pages of the sound engine back to Windows.
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned int, unsigned long);

// FUNCTION: 004da3d0
void w_VirtualFree(void* param_1, unsigned int param_2, unsigned long param_3) {
  VirtualFree(param_1, param_2, param_3);
}
