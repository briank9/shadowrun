// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct Obj {
    float first;
    void SetFirstDword(float v);
};

// FUNCTION: 005f5e40
void Obj::SetFirstDword(float v) {
    this->first = v;
}
