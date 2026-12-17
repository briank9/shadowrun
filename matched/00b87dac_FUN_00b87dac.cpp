// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef int (__stdcall *VF_b87dac)(void* self, int a, float f);

// FUNCTION: 00b87dac
int __stdcall F_b87dac(void* obj, int a2, float f) {
    return ((VF_b87dac)(*(void***)obj)[10])(obj, a2, f);
}
