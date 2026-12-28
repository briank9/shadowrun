// STATUS: MATCH
// FUNCTION: 0x009d0a60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Multiplies the gain at +0xa0 of the object by a volume change in decibels (10 to the power of the argument times 0.05) and returns 1.

extern "C" double pow(double, double);
#pragma intrinsic(pow)

struct Obj {
    char pad[0xa0];
    float val;
    int SetDb(float db);
};
int Obj::SetDb(float db) {
    val *= (float)pow(10.0, db * 0.05f);
    return 1;
}
