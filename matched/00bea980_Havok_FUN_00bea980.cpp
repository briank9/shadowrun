// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends a solver row of kind 0x0E for a motor that turns two bodies; the same as be3010.
// NAME: hkSolver_WriteAngularMotor_00bea980
// Same body as the matched sister 00be3010 (vertex record with tag byte 0x0e); see that file.
struct Emitter980 { float* position; };

// FUNCTION: 00bea980
void Cmd_EmitVertexRecord0E_bea980(const float* source, const float* scale, float* output,
                                   Emitter980* emitter) {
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
