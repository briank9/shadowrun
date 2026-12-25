// STATUS: MATCH (list head/tail shuffle, returns this)
// DOES: [Audio] Copies the first 32-bit value of the object to offset 4 of the object, copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object and returns the object.
struct N { N* next; };
struct L {
    N* a;
    N* b;
    L* Wwise_FUN_0098e330();
};

// FUNCTION: 0098e330
L* L::Wwise_FUN_0098e330()
{
    b = a;
    a = a->next;
    return this;
}
