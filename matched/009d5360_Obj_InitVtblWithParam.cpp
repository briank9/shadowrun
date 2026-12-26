// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Constructor of the object that an effect on a voice gets as its surroundings.
// NAME: Wwise::EffectContextVoice_ctor
struct Base1 { virtual void b1(); };
struct Base2 { Base2() {} virtual void b2(); };
struct Derived : Base1, Base2 {
    int f_8;
    Derived(int a);
};
// FUNCTION: 009d5360
Derived::Derived(int a) : f_8(a) {}
