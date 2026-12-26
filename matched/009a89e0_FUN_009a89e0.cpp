// STATUS: MATCH
// DOES: [Audio] Creates a pointer that refers to the same continuation list as another one and counts the reference.
// NAME: Wwise::ContinuationPtr_ctor_009a89e0
struct Inner_009a89e0 { void Run(); };
struct Holder_009a89e0 {
    Inner_009a89e0* f0;
    Holder_009a89e0* FUN_009a89e0(Inner_009a89e0** src);
};
// FUNCTION: 009a89e0
Holder_009a89e0* Holder_009a89e0::FUN_009a89e0(Inner_009a89e0** src) {
    Inner_009a89e0* c = *src;
    f0 = c;
    if (c) c->Run();
    return this;
}
