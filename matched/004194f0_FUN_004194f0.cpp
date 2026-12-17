// STATUS: MATCH
struct Pair { void* first; int second; };
struct Src { int pad[3]; int a; int b; Pair Get() const; };

// FUNCTION: 004194f0
Pair Src::Get() const
{
    Pair r;
    r.first = (void*)this;
    r.second = a + b;
    return r;
}
