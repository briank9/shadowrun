// STATUS: 75.0% (vtable slot value must sit in edx while the out pointer is loaded late into eax)
struct S { void* f_0; void FUN_00639fb0(void** out); };

// FUNCTION: 00639fb0
void S::FUN_00639fb0(void** out)
{
    void* v = ((void**)f_0)[29];
    *out = v;
    f_0 = v;
}
