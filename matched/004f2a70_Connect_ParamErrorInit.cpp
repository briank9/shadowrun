// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS-
struct __declspec(align(16)) Quat_4f2a70 {
    char d[0x10];
    void fromEuler(const void* e);
};
struct ParamError_4f2a70 {
    ParamError_4f2a70* init(int a, int b, const Quat_4f2a70* q);
    ParamError_4f2a70* build(int a, int b, const void* e);
};

// FUNCTION: 004f2a70
ParamError_4f2a70* ParamError_4f2a70::build(int a, int b, const void* e)
{
    Quat_4f2a70 q;
    q.fromEuler(e);
    return init(a, b, &q);
}
