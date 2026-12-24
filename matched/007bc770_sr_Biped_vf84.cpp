// STATUS: MATCH
// DOES: [Magic] Returns how much essence the character has.
// NAME: sr::Biped::GetEssence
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

namespace sr {
struct Biped {
    char reserved[0x928];
    FloatValue value;
    float vf84();
};

// FUNCTION: 007bc770
float Biped::vf84() {
    return value.Get();
}
}
