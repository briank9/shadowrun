// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 005c6af0
Tag FUN_005c6af0(int*, int*)
{
    Tag t;
    return t;
}
