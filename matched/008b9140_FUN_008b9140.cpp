// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 008b9140
Tag FUN_008b9140(int*, int*)
{
    Tag t;
    return t;
}
