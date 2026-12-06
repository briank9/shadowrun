// STATUS: 10% register-convention helper: eax=object, ecx=value in the original; trying param orders
// FLAGS: /O2 /Gy
struct Ctor_SetTypeTag14_T {
  char pad_0[0x14];
};

// FUNCTION: 00408bf0 ?Ctor_SetTypeTag14_00408bf0@@YAXPAUCtor_SetTypeTag14_T@@HH@Z
static __declspec(noinline) void Ctor_SetTypeTag14_00408bf0(Ctor_SetTypeTag14_T* p, int dummy, int v) {
  long long z = 0;
  *(long long*)((char*)p + 0x0) = z;
  *(long long*)((char*)p + 0x8) = z;
  *(int*)((char*)p + 0x10) = 0;
  *(int*)((char*)p + 0x0) = 0x14;
  *(int*)((char*)p + 0x4) = v;
}

void Caller_Ctor_SetTypeTag14(Ctor_SetTypeTag14_T* p) {
  Ctor_SetTypeTag14_00408bf0(p, 0, 3);
}
