// STATUS: MATCH
// DOES: [AI] Returns a value of the script of a mission or cut scene by its number: one of its timers or a variable.
// NAME: gaia::MissCineCoreAI::GetProperty
struct Track { int d[12]; double Value(); };
struct Src { float Value(); };
struct Base { virtual float vf59(int id, Src* s); };
struct MissCineCoreAI : Base {
    char pad_4[0x1bc];
    Track t[10];
    virtual float vf59(int id, Src* s);
};

// FUNCTION: 005b8620
float MissCineCoreAI::vf59(int id, Src* s)
{
    switch (id) {
    case 21: return (float)t[8].Value();
    case 13: return (float)t[0].Value();
    case 14: return (float)t[1].Value();
    case 15: return (float)t[2].Value();
    case 16: return (float)t[3].Value();
    case 17: return (float)t[4].Value();
    case 18: return (float)t[5].Value();
    case 19: return (float)t[6].Value();
    case 20: return (float)t[7].Value();
    case 22: return s->Value();
    }
    return Base::vf59(id, s);
}
