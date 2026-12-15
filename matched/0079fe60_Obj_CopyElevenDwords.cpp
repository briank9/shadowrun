// STATUS: MATCH
struct State {
    float values[11];
    void CopyTo(State& out) const;
};

// FUNCTION: 0079fe60
void State::CopyTo(State& out) const {
    out.values[0] = values[0];
    out.values[1] = values[1];
    out.values[2] = values[2];
    out.values[3] = values[3];
    out.values[4] = values[4];
    out.values[5] = values[5];
    out.values[6] = values[6];
    out.values[7] = values[7];
    out.values[8] = values[8];
    out.values[9] = values[9];
    out.values[10] = values[10];
}
