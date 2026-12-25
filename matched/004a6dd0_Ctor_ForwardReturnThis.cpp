// STATUS: MATCH
// DOES: [Core] Creates a reference to an object from the number at offset 4 of the given object, or an empty one.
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
