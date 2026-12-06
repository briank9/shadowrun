// STATUS: MATCH
struct Obj {
    float first;
    void SetFirstDword(float v);
};

// FUNCTION: 005f5e40
void Obj::SetFirstDword(float v) {
    this->first = v;
}
