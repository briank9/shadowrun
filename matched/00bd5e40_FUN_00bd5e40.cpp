// STATUS: MATCH (automatch: template emptytag)
// DOES: [Containers] Returns an empty mark that tells the kind of an iterator; it does nothing at run time.
// NAME: IteratorTag_Get_00bd5e40
struct Tag {
};

// FUNCTION: 00bd5e40
Tag FUN_00bd5e40(int*, int*)
{
    Tag t;
    return t;
}
