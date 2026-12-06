// STATUS: 53.3% tail jump: the original stores the object back into the argument slot ([esp+4]) before loading the vtable slot; every source form I tried omits that store
// FUNCTION: 00531480
void __stdcall DirectX_Rasterizer_vf20(void** o) { ((void (__stdcall*)(void*))((void**)*o)[2])(o); }
