// STATUS: MATCH
struct Xform4 {
    int d[12];
    void TransformVec4Block(unsigned int a, unsigned int b);
};

struct Thunk4Host {
    void Forward(unsigned int a, Xform4* b);

    // FUNCTION: 00b42020
    void Thunk_ProcessAndCopy(unsigned int p1);
};

void Thunk4Host::Thunk_ProcessAndCopy(unsigned int p1)
{
    __declspec(align(16)) Xform4 tmp;
    tmp.TransformVec4Block((unsigned int)this, p1);
    Forward(p1, &tmp);
}
