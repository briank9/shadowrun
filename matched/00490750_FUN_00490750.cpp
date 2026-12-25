// STATUS: MATCH
// NAME: SpoolerTestThread::SpoolerTestThread
// DOES: [Debug] Creates a thread that tests the background writer.
void __stdcall Base5143Init(void* vt);
extern char g_unl5143_vt_base[];
extern char g_unl5143_vt_self[];
struct Obj5143 {
    void* vt;
    char pad_4[0x18];
    int f1c;
    Obj5143* ctor(int a);
};
// FUNCTION: 00490750
Obj5143* Obj5143::ctor(int a) {
    Base5143Init(g_unl5143_vt_base);
    f1c = a;
    vt = g_unl5143_vt_self;
    return this;
}
