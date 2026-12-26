// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends a solver row of kind 0x0E for a motor that turns two bodies: target, forces and strengths.
// NAME: hkSolver_WriteAngularMotor
struct Emitter { float* position; };

// FUNCTION: 00be3010
void Cmd_EmitVertexRecord0E(const float* source, const float* scale, float* output,
                            Emitter* emitter) {
    output[7] = scale[2] * source[0];
    float* record = emitter->position;
    record[0] = float(record[0] + 1.1920928955078125e-7);
    *reinterpret_cast<unsigned char*>(record) = 0x0e;
    record += 16;
    emitter->position = record;
    record[-8] = source[2] * scale[1];
    record[-7] = source[3] * scale[1];
    record[-6] = source[1];
    record[-5] = source[4];
    record[-4] = source[5];
}
