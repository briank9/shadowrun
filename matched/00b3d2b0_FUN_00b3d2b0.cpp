// STATUS: MATCH
struct Xform {
    int d[16];
    void ComputeNegatedRotation(unsigned int a);
};

struct XformHost {
    void Forward(unsigned int a, Xform* b);

    // FUNCTION: 00b3d2b0
    void Pair(unsigned int p1, unsigned int p2);
};

void XformHost::Pair(unsigned int p1, unsigned int p2)
{
    __declspec(align(16)) Xform tmp;
    tmp.ComputeNegatedRotation(p2);
    Forward(p1, &tmp);
}
