// FLAGS: /O1 /Gy
// STATUS: 38.7% EH funclet: reads the parent frame via ebp-0x1c and ebp+8..0x14 and has no frame of its own; plain C++ cannot express this | improved from 16.7% by flags /O1 /Gy (units.py: compilation-unit flags)
void __cdecl __ArrayUnwind(void* p, unsigned int n, int size, void (__cdecl* dtor)(void*));
// FUNCTION: 00989313
void Unwind_ArrayCleanup(void* p, unsigned int n, int size, void (__cdecl* dtor)(void*), int flag) {
    if (flag == 0) __ArrayUnwind(p, n, size, dtor);
}
