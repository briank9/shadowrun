// STATUS: MATCH (extern __stdcall Class_AddRefReturn0 makes push edi the arg push under /O1 /Oy- /Gy /GS-)
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [Font] Fills a drawing surface: bitmap with one more user and the unit matrix.
// NAME: FontSurface_Init
void __stdcall Mat_SetIdentity(void* m);
void __stdcall Mat_CopyFromRecordFixed(void* dst, void* src);
int __stdcall Class_AddRefReturn0(int v);

// FUNCTION: 00bb2fe7 ?Obj_InitWithIdentityMatrix@@YAHPAHH@Z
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
