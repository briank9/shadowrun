// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// STATUS: MATCH
// DOES: [Characters] Returns whether the float at offset 0x674 of a character is above zero; without an argument it takes the character referred to at offset 0x1c.
extern const float g_threshold;

struct Resolver {
    char* Resolve();
};

struct Biped {
    char pad_0[0x1c];
    bool Check(char* p);
};

// FUNCTION: 007d3950
bool Biped::Check(char* p) {
    if (p == 0) {
        Resolver* r = (Resolver*)((char*)this + 0x1c);
        p = r->Resolve();
    }
    return *(float*)(p + 0x674) > g_threshold;
}
