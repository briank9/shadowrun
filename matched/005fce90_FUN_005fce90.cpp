// STATUS: MATCH (gen: bool B07)
// DOES: [AI] Returns whether the first 16-bit value of the object equals the first 16-bit value of the given record.
// FUN_005fce90 (20 bytes), see tools/match/gen_bool.py
struct S {
    short f;                                 // +0x0
    bool FUN_005fce90(const S& o);
};

// FUNCTION: 005fce90
bool S::FUN_005fce90(const S& o)
{
    return f == o.f;
}
