// STATUS: MATCH
// DOES: [Memory] Destroys an object with a critical section and frees its memory, unless the pointer is null.
// FLAGS: /O2 /Gy /EHsc
struct CsDtorObj {
    void* vt;
    char pad_4[0x60];
    void DtorCS();
};
int free(void* p);

// FUNCTION: 00466510
void Obj_DtorCS_Free(CsDtorObj* p) {
    if (p != 0) {
        p->DtorCS();
        free(p);
    }
}
