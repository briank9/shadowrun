// STATUS: MATCH
// DOES: [Rendering] Reads a yes or no value from a shader effect; reports false when the value is of another type.
// NAME: ShaderEffect_GetBool
struct Description {
    int pad[2];
    int category, type;
    int rest[7];
};
struct Stream;
struct Methods {
    void* pad[4];
    int (__stdcall* describe)(Stream*, int, Description*);
    void* pad2[18];
    int (__stdcall* readBool)(Stream*, int, int*);
};
struct Stream {
    Methods* methods;
    bool read(const int*, bool*);
};

// FUNCTION: 00530a50
bool Stream::read(const int* key, bool* result) {
    Description desc;
    methods->describe(this, *key, &desc);
    if (desc.type == 1 && desc.category == 0) {
        int value;
        if (methods->readBool(this, *key, &value) >= 0) {
            *result = value != 0;
            return true;
        }
    }
    return false;
}
