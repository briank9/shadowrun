// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a47ed0
// FLAGS: /O2 /Gy
// DOES: [Animation] Blends two poses bone by bone, each with its own weight.
// NAME: Pose_BlendAll_00a47ed0
struct Elem_a47ed0 { char pad[0x30]; };
extern "C" void fn_a49340(void* a, Elem_a47ed0* b, float f, void* c);
extern "C" void loop_a47ed0(unsigned int n, Elem_a47ed0* a, Elem_a47ed0* b, float* fs, Elem_a47ed0* c) {
    for (unsigned int i = 0; i < n; i++) {
        fn_a49340(&a[i], &b[i], fs[i], &c[i]);
    }
}
