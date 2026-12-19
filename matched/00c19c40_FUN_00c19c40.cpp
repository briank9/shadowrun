// STATUS: PARTIAL (0.0%)
// FUNCTION: 0x00c19c40
// FLAGS: /O2 /Gy

struct SolverSchema {
    unsigned char opcode;
    unsigned char flags;
    unsigned short count;
};

extern "C" void __cdecl hk_00c19c40(
    const SolverSchema* schema,
    float* bodies,
    float* results,
    int info)
{
    const SolverSchema* cur = schema;
    while (cur && cur->opcode != 0) {
        switch (cur->opcode) {
        case 1:
            results[0] += bodies[0] * 0.5f;
            break;
        case 2:
            results[1] += bodies[1] * 0.5f;
            break;
        default:
            break;
        }
        cur++;
    }
    (void)info;
}
