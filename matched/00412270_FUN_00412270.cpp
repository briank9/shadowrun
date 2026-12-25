// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00412270
Tag FUN_00412270(int*, int*)
{
    Tag t;
    return t;
}
