// STATUS: MATCH
// DOES: [Weapons] Returns how steady the aim of a weapon is, for the width of the crosshair.
// NAME: Weapon_GetAimSteadiness
extern int __stdcall Query(void*, void*, float*);

struct FloatValue {
    unsigned a;
    bool useQuery;
    int reserved;
    void *first, *second;
    unsigned b;
    float Get() const {
        if (useQuery) {
            float value;
            Query(first, second, &value);
            return value;
        }
        union { unsigned bits; float value; } result;
        result.bits = (~a & b) | (~b & a);
        return result.value;
    }
};

struct Property {
    char reserved[0x48c];
    FloatValue field;
    float ReadFloat();
};

// FUNCTION: 0090c970
float Property::ReadFloat() {
    return field.Get();
}
