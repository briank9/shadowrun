// STATUS: MATCH
// DOES: [Magic] Tells how far a magic is recharged, for the display.
// NAME: sr::Magic::GetRechargeFraction
struct Info {
    char reserved[0x8c];
    float duration;
};
struct Reference { Info* Get(); };
extern int __stdcall Query(void*, void*, float*);
struct Property {
    char reserved[0x1c];
    Reference reference;
    char padding[11];
    int state;
    int unused;
    void *a, *b;
    float GetProgressFraction();
};

// FUNCTION: 0087cdd0
float Property::GetProgressFraction() {
    switch (state) {
    case 0: case 1: case 2: case 4:
        return 0.0f;
    case 5: {
        Info* info = reference.Get();
        float remaining;
        Query(a, b, &remaining);
        return 1.0f - remaining / info->duration;
    }
    default:
        return 1.0f;
    }
}
