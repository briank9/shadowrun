// STATUS: MATCH
// DOES: [Lights] Copies 44 bytes from the given record (offset 0x10) to the object (offset 0x10); used by Elemental::Light::GetReachBox.
struct State {
    float values[11];
    void CopyFrom(const State& source);
};

// FUNCTION: 004ced40
void State::CopyFrom(const State& source) {
    values[4] = source.values[4];
    values[5] = source.values[5];
    values[6] = source.values[6];
    values[7] = source.values[7];
    values[8] = source.values[8];
    values[9] = source.values[9];
    values[10] = source.values[10];
    values[0] = source.values[0];
    values[1] = source.values[1];
    values[2] = source.values[2];
    values[3] = source.values[3];
}
