// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Lets go of the bitmap of a drawing surface and frees the surface.
// NAME: FontSurface_Destroy
void __stdcall Buffer_ReleaseRefOrFree(int v);
void __stdcall SafeFree_Object(void* p);
// FUNCTION: 00bb3068
int __stdcall Obj_ReleaseChildAndFreeNode(int* p) {
    if (p != 0) {
        if (*p != 0) Buffer_ReleaseRefOrFree(*p);
        SafeFree_Object(p);
    }
    return 0;
}
