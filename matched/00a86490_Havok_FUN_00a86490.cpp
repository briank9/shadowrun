// STATUS: MATCH
// DOES: [Physics] Constructor of an object that stores one value at offset 8 (class not certain, from its place: a collector of the convex list agent).
// NAME: hkMapPointsAgent_ctor_00a86490
// Havok ctor with a vptr: mov eax,ecx (returns this); word 1 at +6 stored BEFORE the vptr, vptr at +0, int arg at +8.
struct HkData {
    char pad[2];
    unsigned short m6;
    HkData() { m6 = 1; }
};
struct HkCtorA : HkData {
    virtual void Dummy();
    int m8;
    HkCtorA(int a);
};

// FUNCTION: 00a86490
HkCtorA::HkCtorA(int a) : m8(a) {}
