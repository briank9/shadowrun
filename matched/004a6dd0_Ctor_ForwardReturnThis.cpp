// STATUS: MATCH
// FLAGS: /Od /Oy- /Gy
struct Obj {
    void Assign_FromOptionalField4(int a);
    Obj* ForwardReturnThis(int a);
};

// FUNCTION: 004a6dd0
Obj* Obj::ForwardReturnThis(int a)
{
    Assign_FromOptionalField4(a);
    return this;
}
