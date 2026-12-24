// STATUS: MATCH
// DOES: [Rendering] Runs one step of drawing the picture.
// NAME: RenderPass_Run_007cc200
// virtual Call4/Call76 are thiscall members (ecx = object, args pushed); G2 has 76 dummy slots before Call76
// FUNCTION: 007cc200
struct G1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Call4(void* p, int a, int b);
};
struct G2 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual void f64();
    virtual void f65();
    virtual void f66();
    virtual void f67();
    virtual void f68();
    virtual void f69();
    virtual void f70();
    virtual void f71();
    virtual void f72();
    virtual void f73();
    virtual void f74();
    virtual void f75();
    virtual void Call76(int a);
};
struct X { void Fn(int a); };
extern G1* g_1279898;
extern G2* g_127967c;
bool Fn_7cc200(X* x) {
    g_1279898->Call4(x, 0x3b, 1);
    g_127967c->Call76(3);
    x->Fn(1);
    return true;
}
