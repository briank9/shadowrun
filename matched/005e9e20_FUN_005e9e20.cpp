// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 005e9e20
Tag FUN_005e9e20(int*, int*)
{
    Tag t;
    return t;
}
