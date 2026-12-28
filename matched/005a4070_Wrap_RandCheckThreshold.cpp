// STATUS: MATCH
// DOES: [AI] Rolls the dice for a chance that is given as a wide number: passes it on to the common function in the smaller form.
// NAME: AI_RollChance_005a4070
// FUNCTION: 005a4070
struct Obj {
    bool Inner(float* a, float b);
    bool Wrap(double* d, float f);
};
bool Obj::Wrap(double* d, float f) {
    float tmp = (float)(*d);
    return Inner(&tmp, f);
}
