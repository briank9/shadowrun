// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Destroys the object and frees its memory.
// NAME: Wwise::SoundBase_Delete
extern long g_poolId;
int __cdecl AkFree(long pool, void* p);
struct S {
    virtual void vf0(int flags);
    void AkObj_DeleteAndFree();
};
// FUNCTION: 009c4f40
void S::AkObj_DeleteAndFree() { S* p = this; if (p) p->vf0(1); AkFree(g_poolId, p); }
