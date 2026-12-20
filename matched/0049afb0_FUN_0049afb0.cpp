// 0049afb0 variant 1: bool return with unsigned __int64 compare
struct U64Key {
    unsigned __int64 v;
    bool Less(const U64Key* o) const;
};

// FUNCTION: 0049afb0
bool U64Key::Less(const U64Key* o) const
{
    return v < o->v;
}
