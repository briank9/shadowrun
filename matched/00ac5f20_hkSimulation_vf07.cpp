// STATUS: 62.5% 40B exact; mov ecx/edx and push order differ
// FUNCTION: 00ac5f20
// FLAGS: /O2 /Gy
extern "C" void __stdcall hk_00ac5330(void* a, void* b, void* c, void* cb, int flag);
extern "C" void __cdecl cb_00ac47e0();
struct S { char pad[0x68]; void* p; };
void __stdcall hkSimulation_vf07(void* a, void* b, S* c, bool d) {
    if (!d) {
        void* p = c->p;
        void* b2 = b;
        hk_00ac5330(*(void* volatile*)&a, b2, p, (void*)cb_00ac47e0, 0);
    }
}
