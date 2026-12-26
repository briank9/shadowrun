// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 04 of the first argument with the second argument, the third argument and the fourth argument and returns its result.
// NAME: Xui_CallVirtual_04_00b87d36
typedef int (__stdcall *VF_b87d36)(void* self, int a, int b, int c);

// FUNCTION: 00b87d36
int __stdcall F_b87d36(void* obj, int a2, int a3, int a4) {
    return ((VF_b87d36)(*(void***)obj)[4])(obj, a2, a3, a4);
}
