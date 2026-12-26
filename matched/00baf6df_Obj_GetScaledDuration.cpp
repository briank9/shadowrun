// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Returns how far the pen moves for a character in pixels, from the main typeface or the substitute.
// NAME: XuiBuiltinFont_GetAdvance
struct Query {
    int error;
    void Exists(int, int, int*);
    void Lookup(int, int, int*);
};
struct Obj {
    char pad[0x2c];
    int fallback, preferred;
    float GetScaledDuration(int, Query*);
};

// FUNCTION: 00baf6df
float Obj::GetScaledDuration(int id, Query* q)
{
    int value = 0;
    int found = 0;
    if (preferred)
        q->Exists(id, preferred, &found);
    if (found)
        q->Lookup(id, preferred, &value);
    else
        q->Lookup(id, fallback, &value);
    int error = q->error;
    q->error = 0;
    if (error)
        return 0;
    return (float)(value * 0.125);
}
