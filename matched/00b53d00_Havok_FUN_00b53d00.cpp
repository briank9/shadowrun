// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Turns the given memory into an object of the class hkReorientAction: sets the number of references at +0x06 to 1 and the vtable 00feca78; does nothing for null.
// NAME: Havok_hkReorientAction_ConstructAt
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00b53d00
void Havok_FUN_00b53d00(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
