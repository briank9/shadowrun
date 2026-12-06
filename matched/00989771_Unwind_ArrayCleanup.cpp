// STATUS: 16.7% EH funclet: reads the parent frame via ebp-0x20 / ebp-0x1c / ebp+8..0x18 and has no frame of its own; plain C++ cannot express this
void __cdecl __ArrayUnwind(void* p, unsigned int n, int size, void (__cdecl* dtor)(void*));
// FUNCTION: 00989771
void Unwind_ArrayCleanup(void* p, unsigned int n, int size, void (__cdecl* dtor)(void*), int flag) {
    if (flag == 0) __ArrayUnwind(p, n, size, dtor);
}
