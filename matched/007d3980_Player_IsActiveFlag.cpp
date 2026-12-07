// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// STATUS: MATCH
extern const float g_threshold;

struct Resolver {
    char* Resolve();
};

struct Player {
    char pad_0[0x1c];
    bool IsActiveFlag(char* p);
};

// FUNCTION: 007d3980
bool Player::IsActiveFlag(char* p) {
    if (p == 0) {
        Resolver* r = (Resolver*)((char*)this + 0x1c);
        p = r->Resolve();
    }
    return *(float*)(p + 0x6a8) > g_threshold;
}
