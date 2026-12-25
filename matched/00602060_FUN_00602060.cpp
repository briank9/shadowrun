// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00602060
Tag FUN_00602060(int*, int*)
{
    Tag t;
    return t;
}
