// STATUS: MATCH
// DOES: [AI] Copies 28 bytes from the given record to the object and returns the object.
// Copy assignment of a 0x1c-byte record (returns *this): dword/float/int fields copied with an explicit memberwise
// operator= (float fields go through x87 fld/fstp).
struct Rec6896 {
    int a;
    float b;
    float c;
    float d;
    int e;
    int f;
    float g;
    Rec6896& operator=(const Rec6896& o);
};
// FUNCTION: 005bf9b0 ??4Rec6896@@QAEAAU0@ABU0@@Z
Rec6896& Rec6896::operator=(const Rec6896& o)
{
    a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g;
    return *this;
}
