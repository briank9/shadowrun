// STATUS: MATCH
// FUNCTION: 004f2450
__declspec(align(16)) struct ParamTmp {
    int v[4];
    ParamTmp(int x);
};

struct Connect {
    void Helper(int a, int b, ParamTmp* t, int d);
    void RaiseParamError(int a, int b, int c, int d);
};

void Connect::RaiseParamError(int a, int b, int c, int d)
{
    ParamTmp t(c);
    Helper(a, b, &t, d);
}
