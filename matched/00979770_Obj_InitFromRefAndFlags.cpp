// STATUS: MATCH
// DOES: [Camera] Sets the kind to 3, stores a reference to an object at offset 0x10 and two flags, and sets the float at offset 0x2c of that object's part at offset 0x18 to zero.
// FLAGS: /O2 /Gy
struct Ref { int pad; int val; char p[0x40]; void SetScaledField(float v); };
struct Obj { int f0, f4; char pad_8[8]; int f10; char pad_14[0x314]; unsigned char b328, b329; void Init(Ref* ref, unsigned char a, unsigned char b); };
// FUNCTION: 00979770
void Obj::Init(Ref* ref, unsigned char a, unsigned char b)
{
    f4 = 0;
    f0 = 3;
    f10 = ref ? ref->val : 0;
    b328 = a;
    b329 = b;
    ref->SetScaledField(0.0f);
}
