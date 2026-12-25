// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 007615a0
Tag FUN_007615a0(int*, int*)
{
    Tag t;
    return t;
}
