// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_threshold;

struct Resolver {
    char* Resolve();
};

struct Biped {
    char pad_0[0x1c];
    bool Check(char* p);
};

// FUNCTION: 007d4fa0
bool Biped::Check(char* p) {
    if (p == 0) {
        Resolver* r = (Resolver*)((char*)this + 0x1c);
        p = r->Resolve();
    }
    return *(float*)(p + 0x674) > g_threshold;
}
