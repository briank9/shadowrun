// STATUS: MATCH
// DOES: [Debug] Builds the text form of the key of a session, as used in the log.
// NAME: Netlib::KeyPair::BuildName
void Format(void* self, const char* fmt, ...);

#define B4(x) (unsigned char)(x), (unsigned char)((x) >> 8), (unsigned char)((x) >> 16), (unsigned char)((x) >> 24)

struct Id64 { bool valid; unsigned w[2]; };
struct Key128 { unsigned w[4]; };

#pragma pack(push, 2)
struct KeyPair {
    void* vt;
    char buf[0x40];
    bool idValid;
    unsigned id[2];
    bool keyValid;
    Key128 key;
    bool IsValid() const { return !idValid && !keyValid; }
    void vf00();
};
#pragma pack(pop)

// FUNCTION: 00639880
void KeyPair::vf00()
{
    if (!IsValid()) {
        Format(this, "KP#null");
        return;
    }
    char k[16];
    *(Key128*)k = key;
    unsigned a = id[0], b = id[1];
    Format(this, "KP#%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x:%02x%02x%02x%02x%02x%02x%02x%02x",
        B4(((unsigned*)k)[0]), B4(((unsigned*)k)[1]), B4(((unsigned*)k)[2]), B4(((unsigned*)k)[3]),
        B4(a), B4(b));
}
