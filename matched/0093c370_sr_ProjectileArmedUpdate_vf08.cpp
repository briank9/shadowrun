// STATUS: MATCH
struct Stream {
    int field, mode;
    void write(bool*);
    void read(bool*);
    void transfer(void*, int);
    void flag(bool* value)
    {
        if (mode == 2)
            write(value);
        else
            read(value);
    }
};
struct ProjectileArmedUpdate {
    char pad[0x278];
    bool first, hasExtra, third;
    int value;
    void vf08(Stream*, int);
};

// FUNCTION: 0093c370
void ProjectileArmedUpdate::vf08(Stream* stream, int)
{
    stream->flag(&first);
    stream->flag(&hasExtra);
    if (hasExtra) {
        stream->flag(&third);
        stream->transfer(&value, 7);
    }
}
