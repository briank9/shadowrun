// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00838200
Tag FUN_00838200(int*, int*)
{
    Tag t;
    return t;
}
