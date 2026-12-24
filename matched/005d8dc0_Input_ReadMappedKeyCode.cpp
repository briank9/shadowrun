// STATUS: MATCH
// DOES: [Loading] Reads the 16 zone codes of an AI map block, also in the old form.
// NAME: gaia::AIMap::Block::ReadCodesBinary
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};

extern int g_streamVersion;

struct KeyCode {
    unsigned short v;
    void Read(Stream* s);
};

struct KeyMap {
    unsigned short keys[16];
    void Read(Stream* s);
};

// FUNCTION: 005d8dc0
void KeyMap::Read(Stream* s)
{
    unsigned short* p = keys;
    for (int i = 16; i != 0; --i) {
        if (g_streamVersion <= 0x1d4da) {
            unsigned char c;
            s->Read(&c, 1);
            switch (c) {
            case 0xc5: *p = 0xff0; break;
            case 0xc6: *p = 0xff1; break;
            case 0xc7: *p = 0xff2; break;
            case 0xc8: *p = 0xff3; break;
            case 0xfc: *p = 0xffa; break;
            case 0xfd: *p = 0xffb; break;
            case 0xfe: *p = 0xffe; break;
            case 0xff: *p = 0xfff; break;
            default: *p = c; break;
            }
        } else {
            s->Read(p, 2);
        }
        p++;
    }
    if ((unsigned)(g_streamVersion - 0x1d4d9) <= 1) {
        KeyCode k;
        k.v = 0;
        k.Read(s);
        k.Read(s);
    }
}
