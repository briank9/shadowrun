// STATUS: MATCH
char Obj_GetFlagAF8();
struct TeamIdentifier { void ctor_dtor(); };
struct Team {
    bool GetIdentifierIfAvailable();
};

// FUNCTION: 00688a60
bool Team::GetIdentifierIfAvailable() {
    bool r = false;
    if (Obj_GetFlagAF8()) {
        ((TeamIdentifier*)this)->ctor_dtor();
        r = true;
    }
    return r;
}
