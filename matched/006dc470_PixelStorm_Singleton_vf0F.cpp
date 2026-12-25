// STATUS: MATCH
// DOES: [Effects] Sets the float at offset 0 of the object behind the pointer at offset 0xe0 of the second argument to 1; virtual function 15 of PixelStorm::Singleton.
// Stdcall-style slot: the object pointer is the second stack argument (ret 0xc), ecx is not used.
// Stores 1.0f through the pointer at +0xe0.
struct Trail {
  char pad_0[0xe0];
  float* field_e0;
};

// FUNCTION: 006dc470
void __stdcall PixelStorm_Trail_vf0F(int a, Trail* t, int b) {
  *t->field_e0 = 1.0f;
}
