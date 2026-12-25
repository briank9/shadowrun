// STATUS: MATCH
// DOES: [AI] Stores a counted reference to an opponent record: counts one user less of the old record and one more of the new one (offset 0x4b4).
struct Obj5ce { char pad_0[0x4b4]; int refs; };
struct Ref5ce { Obj5ce* p; Ref5ce* Assign(Obj5ce* n); };

// FUNCTION: 005ce4e0
Ref5ce* Ref5ce::Assign(Obj5ce* n)
{
    Obj5ce* old = p;
    if (old) old->refs -= 1;
    p = n;
    if (n) n->refs += 1;
    return this;
}
