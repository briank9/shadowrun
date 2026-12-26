// STATUS: MATCH (automatch: template placement)
// DOES: [Physics] Completes a hkVehicleDefaultAnalogDriverInput loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkVehicleDefaultAnalogDriverInput_FinishLoaded_00b6cef0
extern char g_ref_0;
struct T {
    void* f_0;
    char pad_4[0x2];
    short f_6;
};

// FUNCTION: 00b6cef0
void Havok_FUN_00b6cef0(T* p)
{
  if (p) {
    p->f_6 = 1;
    p->f_0 = &g_ref_0;
  }
}
