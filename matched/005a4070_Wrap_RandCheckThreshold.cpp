// FUNCTION: 005a4070
struct Obj {
    bool Inner(float* a, float b);
    bool Wrap(double* d, float f);
};
bool Obj::Wrap(double* d, float f) {
    float tmp = (float)(*d);
    return Inner(&tmp, f);
}
