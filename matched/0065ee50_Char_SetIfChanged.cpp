// STATUS: MATCH
// DOES: [Core] Stores a byte in the first place of the object when it differs from the present one.
struct Char_SetIfChanged_Obj {
    char value;
    void SetIfChanged(char v);
};

// FUNCTION: 0065ee50
void Char_SetIfChanged_Obj::SetIfChanged(char v) {
    if (value != v) {
        value = v;
    }
}
