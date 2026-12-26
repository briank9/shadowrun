// STATUS: MATCH (automatch: template placement)
// DOES: [Animation] Turns the given memory into an object of the class hkSkeletonMapper: sets the number of references at +0x06 to 1 and the vtable 00fc97bc; does nothing for null.
// NAME: Havok_hkSkeletonMapper_ConstructAt
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00a3d770
void Havok_FUN_00a3d770(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
