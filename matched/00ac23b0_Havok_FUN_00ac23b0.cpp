// STATUS: 80.0% register-ABI helper (in: ecx = object, eax = out pointer); the compiler picks eax/ecx the other way round for the two params
struct Sub {
  char pad_0[0x28];
  unsigned char bits_28;
};
struct Obj {
  char pad_0[0x90];
  Sub* sub_90;
};

// FUNCTION: 00ac23b0
static void Obj_GetBits(unsigned char* out, Obj* self) {
  Sub* p = self->sub_90;
  if (!p) {
    *out = (unsigned char)(unsigned)(unsigned long)p;
  } else {
    *out = (p->bits_28 >> 2) & 3;
  }
}

void Caller_use_bits(Obj* s, unsigned char* o) {
  Obj_GetBits(o, s);
}
