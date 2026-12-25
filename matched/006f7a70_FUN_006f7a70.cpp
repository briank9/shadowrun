// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 006f7a70
Tag FUN_006f7a70(int*, int*)
{
    Tag t;
    return t;
}
