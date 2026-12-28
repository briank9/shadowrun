// STATUS: MATCH
// DOES: [Objects] Creates an object in the world at a place, turned by three angles.
// NAME: Adept::World::CreateEntityByAngles
// FUNCTION: 004f2450
struct __declspec(align(16)) Aligned {
    int d[4];
    void Init(int c);
};
struct Connect {
    void Raise(int a, int b, Aligned* p, int d);
    void RaiseParamError(int a, int b, int c, int d);
};
void Connect::RaiseParamError(int a, int b, int c, int d) {
    Aligned tmp;
    tmp.Init(c);
    Raise(a, b, &tmp, d);
}
