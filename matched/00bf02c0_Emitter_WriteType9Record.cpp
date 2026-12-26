// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends a solver row of kind 9 for a motor that moves two bodies along an axis: target, forces and strengths.
// NAME: hkSolver_WriteLinearMotor
struct Emitter { float* position; };

// FUNCTION: 00bf02c0
void Emitter_WriteType9Record(const float* source, const float* scale, float* output,
                            Emitter* emitter) {
    output[3] = scale[2] * source[0];
    float* record = emitter->position;
    record[0] = float(record[0] + 1.1920928955078125e-7);
    *reinterpret_cast<unsigned char*>(record) = 9;
    record += 20;
    emitter->position = record;
    record[-8] = source[2] * scale[1];
    record[-7] = source[3] * scale[1];
    record[-6] = source[1];
    record[-5] = source[4];
    record[-4] = source[5];
}
