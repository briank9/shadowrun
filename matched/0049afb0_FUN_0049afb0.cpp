// STATUS: 6.8% (thiscall, 33 bytes; ours pushes esi for the second pointer; unresolved after many compiles)
struct U64Key {
    unsigned lo;
    unsigned hi;
    int Less(const U64Key* o) const;
};

// FUNCTION: 0049afb0
int U64Key::Less(const U64Key* o) const
{
    if (hi > o->hi)
        return 0;
    if (hi < o->hi)
        return 1;
    if (lo >= o->lo)
        return 0;
    return 1;
}
