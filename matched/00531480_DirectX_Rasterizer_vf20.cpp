// STATUS: 86.7% tail jump: the store back into the arg slot is right; the vtable slot load is in eax, the original loads it into edx (after the store, before the jmp)
#include <intrin.h>
// FUNCTION: 00531480
void __stdcall DirectX_Rasterizer_vf20(void* o) { void** vt = *(void***)o; _ReadWriteBarrier(); ((void(__stdcall*)(void*))vt[2])(o); }
