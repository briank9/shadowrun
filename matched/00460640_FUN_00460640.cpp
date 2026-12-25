// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00460640
Tag FUN_00460640(int*, int*)
{
    Tag t;
    return t;
}
