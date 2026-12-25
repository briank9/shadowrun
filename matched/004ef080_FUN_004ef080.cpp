// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 004ef080
Tag FUN_004ef080(int*, int*)
{
    Tag t;
    return t;
}
