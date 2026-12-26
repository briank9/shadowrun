// STATUS: MATCH
// DOES: [Audio] Constructor of a sound: base part with the id, and an empty source.
// NAME: Wwise::Sound_ctor_009ab290
void __stdcall Wwise_FUN_9c4ac0(int);
extern char Wwise_vt_f635f8[];
extern char Wwise_vt_f635f4[];
struct Wwise_Sub {
  Wwise_Sub* Ctor();
};
struct Wwise_Obj {
  Wwise_Obj* Ctor(int a);
};
// FUNCTION: 009ab290
Wwise_Obj* Wwise_Obj::Ctor(int a) {
  Wwise_FUN_9c4ac0(a);
  *(void**)this = Wwise_vt_f635f8;
  *(void**)((char*)this + 0x1c) = Wwise_vt_f635f4;
  ((Wwise_Sub*)((char*)this + 0xac))->Ctor();
  return this;
}
