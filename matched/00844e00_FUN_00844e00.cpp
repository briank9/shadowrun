// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00844e00
Tag FUN_00844e00(int*, int*)
{
    Tag t;
    return t;
}
