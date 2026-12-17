// STATUS: MATCH
struct Target830 {
    char pad[0x830];
    unsigned char a;
    unsigned char b;
};
struct Flagged {
    char pad[0x28];
    unsigned char flag;
    void Set(Target830* o, unsigned char v);
};

// FUNCTION: 008bf5b0
void Flagged::Set(Target830* o, unsigned char v)
{
    if (flag) o->a = v;
    else o->b = v;
}
