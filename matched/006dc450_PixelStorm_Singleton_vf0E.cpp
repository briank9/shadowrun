// STATUS: MATCH
// Stdcall single-argument slot: sets *(float*)(obj->+0xe0) = 1.0f.
struct Singleton {
  char pad_0[0xe0];
  float* field_e0;
};

// FUNCTION: 006dc450
void __stdcall PixelStorm_Singleton_vf0E(Singleton* s) {
  *s->field_e0 = 1.0f;
}
