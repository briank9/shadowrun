// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 008ae770
Tag FUN_008ae770(int*, int*)
{
    Tag t;
    return t;
}
