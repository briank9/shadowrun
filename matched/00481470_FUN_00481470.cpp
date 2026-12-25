// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00481470
Tag FUN_00481470(int*, int*)
{
    Tag t;
    return t;
}
