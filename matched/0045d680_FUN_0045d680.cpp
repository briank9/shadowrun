// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 0045d680
Tag FUN_0045d680(int*, int*)
{
    Tag t;
    return t;
}
