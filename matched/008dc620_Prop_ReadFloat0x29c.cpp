// STATUS: MATCH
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
    char reserved[0x29c];
    FloatValue field;
    float ReadFloat();
};

// FUNCTION: 008dc620
float Property::ReadFloat() {
    return field.Get();
}
