// STATUS: MATCH (automatch: template emptytag)
// DOES: [Shared] Returns an empty tag value; a compiler helper of the container library that only chooses the kind of an operation.
struct Tag {
};

// FUNCTION: 00985f70
Tag FUN_00985f70(int*, int*)
{
    Tag t;
    return t;
}
