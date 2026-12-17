// FUNCTION: 0x009d0a90
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" double pow(double, double);
#pragma intrinsic(pow)

struct Obj {
    char pad[0xac];
    float val;
    int SetDb(float db);
};
int Obj::SetDb(float db) {
    val *= (float)pow(10.0, db * 0.05f);
    return 1;
}
