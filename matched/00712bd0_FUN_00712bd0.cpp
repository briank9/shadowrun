// STATUS: MATCH
// DOES: [Rendering] Stores a whole number, times a constant, as a float in the video settings.
struct Obj_00712bd0 { void Set(float f); };
extern Obj_00712bd0* g_obj_00712bd0;
extern const double k_00712bd0;
// FUNCTION: 00712bd0
void __cdecl Scale_00712bd0(int unused, int n) { double d = (double)(float)n * k_00712bd0; g_obj_00712bd0->Set((float)d); }
