// STATUS: MATCH (automatch: template emptytag)
// DOES: [Containers] Returns an empty mark that tells the kind of an iterator; it does nothing at run time.
// NAME: IteratorTag_Get_00bc6300
struct Tag {
};

// FUNCTION: 00bc6300
Tag FUN_00bc6300(int*, int*)
{
    Tag t;
    return t;
}
