// STATUS: MATCH
// NAME: Team_EitherIsNone
// DOES: [Teams] Returns whether one of two team numbers is 0xfe, the value for no team.
struct Tagged {
    unsigned tag;
    int Either(const Tagged* o) const;
};

// FUNCTION: 004e8e00
int Tagged::Either(const Tagged* o) const
{
    return o->tag == 0xfe || tag == 0xfe;
}
