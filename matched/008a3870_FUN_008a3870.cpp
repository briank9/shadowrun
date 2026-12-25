// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 008a3870
Tag FUN_008a3870(int*, int*)
{
    Tag t;
    return t;
}
