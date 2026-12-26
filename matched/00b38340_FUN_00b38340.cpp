// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a fourth corner to the simplex in a direction; tells when it is too near.
// NAME: hkPenetration_AddFourthVertex_00b38340
struct __declspec(align(16)) Result {
    float vectors[4][4];
};
struct Query {
    char pad[0x40];
    float threshold;
    char pad2[0x24];
    int mode;
    void evaluate(void*, int, Result*, float*);
    void apply(Result*);
    int test(void*);
};

// FUNCTION: 00b38340
int Query::test(void* input) {
    Result result;
    float distance;
    evaluate(input, mode, &result, &distance);
    if (distance < threshold)
        return 1;
    apply(&result);
    return 0;
}
