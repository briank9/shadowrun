// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 006f50b0
Tag FUN_006f50b0(int*, int*)
{
    Tag t;
    return t;
}
