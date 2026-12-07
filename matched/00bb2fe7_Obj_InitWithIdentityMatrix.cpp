// STATUS: 34.1% register-ABI guess: ours takes out in ecx and v in eax; original has out in eax, v in edi (edi used as a saved value across the first call)
// FLAGS: /O1 /Oy- /Gy /GS-
void __stdcall Mat_SetIdentity(void* m);
void __stdcall Mat_CopyFromRecordFixed(void* dst, void* src);

static __declspec(noinline) int Class_AddRefReturn0(int v) {
    return v;
}

// FUNCTION: 00bb2fe7
static __declspec(noinline) int Obj_InitWithIdentityMatrix(int* out, int v) {
    Class_AddRefReturn0(v);
    *out = v;
    char local[28];
    Mat_SetIdentity(local);
    Mat_CopyFromRecordFixed(out + 1, local);
    return 0;
}

int Caller_Obj_InitWithIdentityMatrix(int* out, int v) {
    return Obj_InitWithIdentityMatrix(out, v);
}
