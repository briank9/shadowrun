// STATUS: MATCH
// FLAGS: /O1 /Gy
extern void __stdcall FreeValue(void*);
extern int __stdcall LoadValue(int id, void** value);

struct Property {
    int reserved[2];
    int id, flags;
    void* value;
    int GetValueOrLoad(void** output);
};

// FUNCTION: 00b8a206
int Property::GetValueOrLoad(void** output) {
    *output = 0;
    if (!(flags & 1)) {
        *output = value;
        return 0;
    }
    if (value) {
        FreeValue(value);
        value = 0;
    }
    int result = LoadValue(id, &value);
    if (result < 0)
        return result;
    flags &= ~1;
    *output = value;
    return 0;
}
