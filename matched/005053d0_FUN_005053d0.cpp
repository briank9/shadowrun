// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 005053d0
Tag FUN_005053d0(int*, int*)
{
    Tag t;
    return t;
}
